/*
 * XREFs of sub_1805983C0 @ 0x1805983C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_1800AD1D8 @ 0x1800AD1D8 (sub_1800AD1D8.c)
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall sub_1805983C0(__int64 lpMem, char a2)
{
  *(_DWORD *)(lpMem + 148) = -1073741823;
  sub_18001757C((__int64 *)(lpMem + 136));
  sub_1800AD1D8(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180069DF0((LPVOID)lpMem);
  return lpMem;
}
