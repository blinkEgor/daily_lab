#include <iostream>
#include <string>
#include <sstream>

void lab(  )
{
    std::cout << "write sum expression" << '\n';
    int a {  };
    int b {  };
    char op {  };

    std::cin >> a >> op >> b;

    if ( op == '+' )
    {
        std::cout << a + b << '\n';
    }
    else
    {
        std::cout << "incorrect operator" << '\n';
    }
}

void test(  )
{
    std::cout << "START TESTING..." << '\n';

    // this is just for recording my input emitation
    std::string inputs[  ] = {
        "2+2",
        "2 + 3",
        "2\n+\n2",
        "2-3",
        "22+4",
        "ddddd",
        "2+"
    };
    // this is what I expect when program will run with my input
    std::string expected_answer[  ] = {
        "4",
        "5",
        "4",
        "incorrect operator",
        "26",
        "incorrect operator",
        "incorrect operator"
    };
    // compiler, please, calculete length insted me
    int length = sizeof( inputs ) / sizeof( inputs[ 0 ] );

    // computer, please, prepend "write sum expression\n" and append "\n" in all expected answer output instad me
    for ( int i = 0; i < length; i++ )
    {
        expected_answer[ i ] = "write sum expression\n" + expected_answer[ i ] + '\n';
    }

    // computer, please, run program that I need to test as long times as I write testing inputs
    for ( int i = 0; i < length; i++ )
    {
        // computer, please, create a stream whose buffer holds my test characters
        std::istringstream input( inputs[ i ] );
        // computer, please, get a pointer to cin's current buffer, and store it in old_cin, so I can put it back later
        std::streambuf* old_cin = std::cin.rdbuf(  );
        // computer, please, make std::cin use input's buffer insted of the keyboard
        std::cin.rdbuf( input.rdbuf(  ) );

        // computer, please, create a stream that will hold current output
        std::ostringstream captured;
        // computer, please, get a pointer to cout's current buffer, and store it in old_cout, so I can put it back later
        std::streambuf* old_cout = std::cout.rdbuf(  );
        // computer, please, make std::cout write into captured's buffer insted of the screen
        std::cout.rdbuf( captured.rdbuf(  ) );

        // call function that I testing
        lab(  );

        // computer, please, return my old output and input buffers
        std::cout.rdbuf( old_cout );
        std::cin.rdbuf( old_cin );
        
        // computer, check all output that I record and that I expect and compare them. just say "PASS" if it same, and else say me details
        if ( captured.str(  ) == expected_answer[ i ] )
        {
            std::cout << "PASS" << '\n';
        }
        else
        {
            std::cout << "FAIL" << '\n';
            std::cout << "expected: [ " << expected_answer[ i ] << " ]" << '\n';
            std::cout << "actually: [ " << captured.str(  ) << " ]" << '\n';
        }
    }

    std::cout << "END TESTING." << '\n';
}

int main(  )
{
    test(  );

    return 0;
}
