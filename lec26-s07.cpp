// lec26-slides.md 장면 07: 슬라이드 코드 (조각일 수 있음)
size_t n = strnlen_s(text, sizeof(text));   text.size()
char full[32] = "";   first + " " + second
strncpy_s(full, sizeof(full), first, _TRUNCATE);
strncat_s(full, sizeof(full), " ", _TRUNCATE);
strncat_s(full, sizeof(full), second, _TRUNCATE);
char part[6];   text.substr(0, 5)
strncpy_s(part, sizeof(part), text, 5);
