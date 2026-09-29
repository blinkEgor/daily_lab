#include <iostream>
#include <sstream>

int calculate_plus( int a = { 0 }, int b = { 0 }  )
{
    return a + b;
}

int calculate_minus( int a = { 0 }, int b = { 0 } )
{
    return a - b;
}

int calculate_multiply( int a = { 0 }, int b = { 0 } )
{
    return a * b;
}

double calculate_divide( int a = { 0 }, int b = { 0 } )
{
    return static_cast<double>( a ) / b;
}

void calculate_logic( std::istream& input_stream = std::cin )
{
    if ( &input_stream == &std::cin )
    {
        std::cout << "Please write first number, then operator, then second number and press Enter." << '\n';
    }

    int first { 0 };
    int second { 0 };
    char op_symbol { 'o' };

    input_stream >> first >> op_symbol >> second;

    if ( op_symbol == '+' )
    {
        std::cout << calculate_plus( first, second ) << '\n';
    }
    else if ( op_symbol == '-' )
    {
        std::cout << calculate_minus( first, second ) << '\n';
    }
    else if ( op_symbol == '*' )
    {
        std::cout << calculate_multiply( first, second ) << '\n';
    }
    else if ( op_symbol == '/' )
    {
        if ( second == 0 )
        {
            std::cout << "second number can't be '0' in divide function!" << '\n';
        }
        else
        {
            std::cout << calculate_divide( first, second ) << '\n';
        }
    }
    else
    {
        std::cout << "Incorrect operator! Please write only: `+`, `-`, `*`, `/`." << '\n';
    }
}

void unit_test(  );

int main(  )
{
    unit_test(  );
    calculate_logic(  );

    return 0;
}
