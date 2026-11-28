/*
 * XREFs of sub_180598420 @ 0x180598420
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_1800A2B50 @ 0x1800A2B50 (sub_1800A2B50.c)
 *     sub_1800AD1D8 @ 0x1800AD1D8 (sub_1800AD1D8.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180598420(__int64 lpMem, char a2)
{
  sub_1800A2B50((void **)(lpMem + 120));
  *(_DWORD *)(lpMem + 100) = -1073741823;
  sub_18001757C((__int64 *)(lpMem + 88));
  sub_1800AD1D8(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180069DF0((LPVOID)lpMem);
  return lpMem;
}
