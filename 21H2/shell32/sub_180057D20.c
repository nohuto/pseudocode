/*
 * XREFs of sub_180057D20 @ 0x180057D20
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180057D20(HLOCAL *lpMem)
{
  if ( lpMem )
  {
    LocalFree(lpMem[1]);
    LocalFree(lpMem[2]);
    *((_DWORD *)lpMem + 7) &= ~0x80000000;
    sub_18011498C(lpMem);
  }
  return 1LL;
}
