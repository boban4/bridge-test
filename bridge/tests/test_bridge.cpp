
#include <gtest/gtest.h>

#include "../bridge.cpp"

// Тест: проверяем, что RefinedAbstraction вызывает action() у переданного Implementor
TEST(BridgeTest, RefinedAbstractionCallsImplementorAction) {
    // Создаём конкретную реализацию (ConcreteImplementorA)
    Implementor* impl = new ConcreteImplementorA;
    
    // Создаём абстракцию, которая использует эту реализацию
    Abstraction* abstraction = new RefinedAbstraction(impl);
    
    // Перехватываем вывод в консоль (чтобы проверить, что выводится)
    testing::internal::CaptureStdout();
    
    // Вызываем операцию — внутри должен вызваться impl->action()
    abstraction->operation();
    
    // Получаем перехваченный вывод
    std::string output = testing::internal::GetCapturedStdout();
    
    // Проверяем, что вывелась правильная строка
    EXPECT_EQ(output, "Concrete Implementor A\n");
    
    // Очищаем память 
    delete abstraction;
    delete impl;
}

// Главная функция — точка входа для запуска всех тестов
int main(int argc, char** argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
