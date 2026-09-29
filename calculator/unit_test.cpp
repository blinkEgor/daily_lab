#include <iostream>
#include <sstream>
void calculate_logic( std::istream& input_stream = std::cin );

void unit_test(  )
{
    std::cout << "--- STARTING AUTOMATED TESTS ---" << '\n' << '\n';

    std::streambuf* orig_cin_buf = std::cin.rdbuf(  );

    // 1. Plus test
    {
        std::stringstream fake_input( "10 + 5\n" );
        std::cin.rdbuf( fake_input.rdbuf(  ) );
        std::cout << "[ Test 10 + 5 ] Expected: 15 | Actually: ";
        calculate_logic(  );
    }

    // 2. Minus test
    {
        std::stringstream fake_input( "20 - 7\n" );
        std::cin.rdbuf( fake_input.rdbuf(  ) );
        std::cout << "[ Test 20 - 7 ] Expected: 13 | Actually: ";
        calculate_logic(  );
    }

    // 3. Multiply test
    {
        std::stringstream fake_input( "4 * 6\n" );
        std::cin.rdbuf( fake_input.rdbuf(  ) );
        std::cout << "[ Test 4 * 6 ] Expected: 24 | Actually: ";
        calculate_logic(  );
    }

    // 4. Divide test (valid case)
    {
        std::stringstream fake_input( "12 / 3\n" );
        std::cin.rdbuf( fake_input.rdbuf(  ) );
        std::cout << "[ Test 12 / 3 ] Expected: 4 | Actually: ";
        calculate_logic(  );
    }

    // 5. Divide by zero test
    {
        std::stringstream fake_input( "5 / 0\n" );
        std::cin.rdbuf( fake_input.rdbuf(  ) );
        std::cout << "[ Test 5 / 0 ] Expected error message | Actually: ";
        calculate_logic(  );
    }

    // 6. Invalid operator test
    {
        std::stringstream fake_input( "8 ? 2\n" );
        std::cin.rdbuf( fake_input.rdbuf(  ) );
        std::cout << "[ Test 8 ? 2 ] Expected error message | Actually: ";
        calculate_logic(  );
    }

    std::cin.rdbuf( orig_cin_buf );

    std::cout << '\n' << "--- ALL TESTS FINISHED ---" << '\n';
}
