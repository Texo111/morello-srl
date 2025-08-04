#include <iostream>

int main() {
    // intestazioni HTTP richieste dal CGI
    std::cout << "Content-type: text/html\n\n";

    // generiamo dinamicamente la lista clienti
    std::cout << "<h2>Principali Clienti</h2><ul>";
    const char* clienti[] = {
        "ABB","AB Progetti","Acciai Speciali Terni","AES (Iride)","Air BP",
        /* … tutti gli altri … */
        "Technip","CMI Groupe"
    };
    for (auto& c : clienti)
        std::cout << "<li>" << c << "</li>";
    std::cout << "</ul>";

    return 0;
}
