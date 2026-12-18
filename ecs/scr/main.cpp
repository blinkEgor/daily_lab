#include <iostream> // for input/output
#include <cstdint>  // for uint32_t this needs becaus this will make shure that this is 4 byte size on any OS.
#include <vector>   // for std::vector

// simple calculater example.

// define numbers component. It will overwrited by input.
struct C_Number
{
    int first { 0 };
    int second { 0 };
};

// define number that will result of some calculation
struct C_Result
{
    int result { 0 };
};

// define system that will add first number to second number
struct S_Adder
{
    void update( C_Number& n, C_Result& r )
    {
        r.result = n.first + n.second;
    }
};

// define the Bot that will hold calculation lines
struct Calculator
{
    std::vector<C_Number> numbers;
    std::vector<C_Result> results;

    std::uint32_t add_line( int a, int b )
    {
        numbers.push_back( { a, b } );
        results.push_back( { 0 } );
        return numbers.size(  ) - 1;
    }
};

// how to make entity? entity will calculation line, and you can make a lot of lines, and return to any line and change parameters to get other result, or remove this line.

int main(  )
{
    // define entity maker and systems
    Calculator calc;
    S_Adder adder;

    // this emulate script engine, becaus write something like this in code is a bad practic, so scripting.

    // create two lines. but this is hardcode because this needs to make it by reading input.
    std::uint32_t line0 = calc.add_line( 22, 90 );
    std::uint32_t line1 = calc.add_line( 13, 73 );

    // this is not program loop, this program has not program loop, all logic was hacked to script directly.
    // run the system on all lines
    for ( std::uint32_t i = 0; i < calc.numbers.size(  ); i++ )
    {
        adder.update( calc.numbers[ i ], calc.results[ i ] );
    }

    // this is emitation of rendering updates
    std::cout << "Line 0: " << calc.numbers[ line0 ].first << " + " << calc.numbers[ line0 ].second << " = " << calc.results[ line0 ].result << '\n';
    std::cout << "Line 1: " << calc.numbers[ line1 ].first << " + " << calc.numbers[ line1 ].second << " = " << calc.results[ line1 ].result << '\n';

    // hacked return to Line 0. Can changed by new system
    calc.numbers[ line0 ].first = 100;

    // and emulate program loop repeating and cash engine if was changes call update. Need to make new component with flag.
    adder.update( calc.numbers[ line0 ], calc.results[ line0 ] );

    // if updates logic needs update rendering, becaus rendering updates every frame, to make allow me see this line in real time. 
    std::cout << "Line 0 new: " << calc.numbers[ line0 ].first << " + " << calc.numbers[ line0 ].second << " = " << calc.results[ line0 ].result << '\n';
    // if change it by sream reg , I can see it like real line chages. but need to stop program and allow make this only after my input.

    return 0;
}

// Build success

// and output will:

// Line 0: 22 + 90 = 112
// Line 1: 13 + 73 = 86
// Line 0 new: 100 + 90 = 190
