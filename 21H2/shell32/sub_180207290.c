/*
 * XREFs of sub_180207290 @ 0x180207290
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800AD1D8 @ 0x1800AD1D8 (sub_1800AD1D8.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_180207290(__int64 lpMem, char a2)
{
  *(_DWORD *)(lpMem + 148) = -1073741823;
  sub_18001757C((__int64 *)(lpMem + 136));
  sub_1800AD1D8(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C((LPVOID)lpMem);
  return lpMem;
}
