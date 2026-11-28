/*
 * XREFs of sub_180324E80 @ 0x180324E80
 * Callers:
 *     <none>
 * Callees:
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180114494 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall sub_180324E80(char *lpMem, char a2)
{
  `eh vector destructor iterator'(lpMem + 248, 16LL, 5LL, (void (*)(void *))sub_180324990);
  DirectUI::Element::~Element((DirectUI::Element *)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
