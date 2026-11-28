/*
 * XREFs of sub_1803F0E00 @ 0x1803F0E00
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID *__fastcall sub_1803F0E00(LPVOID *lpMem, char a2)
{
  __int64 i; // rdi

  *lpMem = &off_1805CC3C8;
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)lpMem + 34); i = (unsigned int)(i + 1) )
    CoTaskMemFree(lpMem[i + 1]);
  *((_DWORD *)lpMem + 34) = 0;
  *lpMem = &off_1805C4870;
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
