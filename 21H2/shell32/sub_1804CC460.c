/*
 * XREFs of sub_1804CC460 @ 0x1804CC460
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall sub_1804CC460(char *lpMem, char a2)
{
  *(_QWORD *)lpMem = &off_1805F0510;
  *((_QWORD *)lpMem + 1) = off_1805F04E8;
  CoTaskMemFree(*((LPVOID *)lpMem + 5));
  CoTaskMemFree(*((LPVOID *)lpMem + 6));
  PropVariantClear((PROPVARIANT *)(lpMem + 80));
  PropVariantClear((PROPVARIANT *)(lpMem + 56));
  *((_DWORD *)lpMem + 5) = -1073741823;
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
