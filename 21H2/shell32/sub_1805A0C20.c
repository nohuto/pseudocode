/*
 * XREFs of sub_1805A0C20 @ 0x1805A0C20
 * Callers:
 *     sub_180028714 @ 0x180028714 (sub_180028714.c)
 *     sub_1805A06AC @ 0x1805A06AC (sub_1805A06AC.c)
 *     sub_1805A3FCC @ 0x1805A3FCC (sub_1805A3FCC.c)
 *     sub_1805A4E6C @ 0x1805A4E6C (sub_1805A4E6C.c)
 * Callees:
 *     sub_180028984 @ 0x180028984 (sub_180028984.c)
 *     sub_180042ACC @ 0x180042ACC (sub_180042ACC.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1805A16FC @ 0x1805A16FC (sub_1805A16FC.c)
 */

__int64 *__fastcall sub_1805A0C20(__int64 *lpMem)
{
  _TP_WAIT *v2; // rcx
  HKEY v3; // rcx

  v2 = (_TP_WAIT *)lpMem[17];
  if ( v2 )
    sub_1805A16FC(v2);
  sub_180042ACC(lpMem + 16);
  v3 = (HKEY)lpMem[15];
  if ( v3 )
    RegCloseKey(v3);
  sub_180028984((__int64)lpMem);
  sub_18011498C(lpMem);
  return lpMem;
}
