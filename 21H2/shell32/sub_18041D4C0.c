/*
 * XREFs of sub_18041D4C0 @ 0x18041D4C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180038654 @ 0x180038654 (sub_180038654.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall sub_18041D4C0(_QWORD *lpMem, char a2)
{
  unsigned int i; // edi

  *lpMem = &off_1805E8C18;
  for ( i = 0; i < *((_DWORD *)lpMem + 6); ++i )
    LocalFree(*(HLOCAL *)(lpMem[2] + 16LL * i));
  sub_180038654((__int64)(lpMem + 2));
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
