#ifndef INC_15_PUZZLE_INPUTVALIDATION_H
#define INC_15_PUZZLE_INPUTVALIDATION_H

#include <iostream>
#include <limits>

namespace InputValidation {
    inline void ignoreLine()
    {
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }

    inline bool hasUnextractedInput()
    {
        return !std::cin.eof() && std::cin.peek() != '\n';
    }

    // returns true if extraction failed, false otherwise
    inline bool clearFailedExtraction()
    {
        // Check for failed extraction
        if (!std::cin) // If the previous extraction failed
        {
            if (std::cin.eof()) // If the stream was closed
            {
                std::exit(0); // Shut down the program now
            }

            // Let's handle the failure
            std::cin.clear(); // Put us back in 'normal' operation mode
            ignoreLine();     // And remove the bad input

            return true;
        }

        return false;
    }

}

#endif //INC_15_PUZZLE_INPUTVALIDATION_H
