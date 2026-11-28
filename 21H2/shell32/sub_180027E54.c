/*
 * XREFs of sub_180027E54 @ 0x180027E54
 * Callers:
 *     sub_180027E20 @ 0x180027E20 (sub_180027E20.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall sub_180027E54(char *lpMem)
{
  unsigned int v2; // ebp
  LPVOID **v3; // rdi
  LPVOID *v4; // rsi

  *(_QWORD *)lpMem = off_1805BA6C0;
  v2 = 0;
  v3 = (LPVOID **)(lpMem + 8);
  do
  {
    v4 = *v3;
    if ( *v3 )
    {
      CoTaskMemFree(v4[2]);
      DeleteObject(v4[3]);
      LocalFree(v4);
    }
    ++v2;
    ++v3;
  }
  while ( v2 < 0x20 );
  sub_18011498C(lpMem);
  return lpMem;
}
