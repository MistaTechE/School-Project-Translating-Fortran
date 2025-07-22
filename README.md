# D793 - Evan Meserve 011285590 


Weather Program

## Explain why you chose the language that you did, including the other languages you considered and why you rejected them:
 Other object-oriented languages include: Java, JavaScript, Python, C#, Ruby, Swift, and PHP. 
 JavaScript and PHP are primarily used in web development, and were quickly dismissed from consideration as a result. 
 Swift is platform specific, and therefore would not work for diverse platforms. 
 The translator is unfamiliar with C# and Ruby so they were not optimal choices. 
 Finally, the translator is familiar with Java and Python, they are both well known common languages like C++. 
 However, C++ was chosen over the other two due to the person translating feeling more comfortable with C++.
While Fortran is inherently procedural, and the weather.f90 and main.f90 files exhibit procedural characteristics, the weather.f90 file does contain object-like features. 
For instance class(Weather) :: this, exhibits object-like behavior. 
This is a feature of modern Fortran (ISO/IEC 2022).
Additionally, procedural languages like Fortran lack encapsulation, have less control over data access, and are generally less secure. 
Due to a lack of inheritance and polymorphism capabilities, procedural code is less flexible and often involves duplication of code, potentially making programs more challenging to manage (LMU CS, n.d.). 
However, these files were not so complex and their small size made it reasonably easy to translate them into an C++. 
The files declare data and then call specific procedures to manipulate that data in a sequence. 
These procedures were incorporated into the Weather class that contains these variables in the header file, and the implementation file contains the functions. 
Encapsulation was utilized to ensure the security of internal data, although in this instance the security of the data may not be required.
Translating these files to C++ offers many advantages, including more flexible software design and better scalability. 
The improved modularity and organization of this translation could result in easier maintenance, better readability, and increased reusability through options unavailable in Fortran (LMU CS, n.d.). 
While Fortran does have interoperability with C and C entities (ISO/IEC, 2022), collaboration opportunities with other languages are less accessible to Fortran. 
Using a more modern language will allow better integration with modern technologies, frameworks, and other modern languages.


# Describe what method of translation was used and if artificial intelligence was included:
The majority of the code was translated using artificial intelligence, specifically ChatGPT (OpenAI, 2025). 
Then the Fortran code and C++ code were reviewed and the following sources used to determine if the functionality of the Fortran code, translated well to the C++ code: (IBM, n.d.), (ISO/IEC, 2022), (Oracle, 2010), (Reference Manual, 1958). 
Then modifications were made using prior knowledge of C++ gained from the WGU course: Scripting and Programming - Applications - C867.
When choosing a language for a program, the purpose of the program and the appropriate semantic theories will likely dictate the best choice(Broy & Rumpe, 2023). 
Fortran was designed particularly for scientific and technical fields, focused on efficient computation (Reference Manual, 1958). 
Therefore any translation should take into account the potential need for highly specific and accurate data output.
While most users would probably find an output for the temperature such as 79 degrees, to be more than sufficiently accurate, this Fortran program outputs fifteen significant figures, such as 79.285713195800781. 
The initial C++ program translated by ChatGPT outputs a number with four significant figures, specifically 79.2857. 
Fortran is still used by many governmental and weather-predicting agencies, including NASA and the National Oceanic and Atmospheric Administration (NOAA). 
Any translation or collaboration with these types of agencies will need to take into consideration the need for more significant figures than would be required in other fields.
Thus the C++ code was modified manually to output this amount of significant figures. 
This resulted in an output of 79.28571428571429180. 
While this has the correct number of significant figures, it does not match the Fortran output. 
If it was essential that the accuracy of the C++ program match exactly the Fortran program, then additional modification would be necessary.
The whitespace output was also not exact. 
Whitespace might matter for some considerations, but in this case was determined to be insignificant. 
Therefore, no attempt was made to exactly match the whitespace. 

