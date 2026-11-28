/*
 * XREFs of sub_1800AD1D8 @ 0x1800AD1D8
 * Callers:
 *     sub_1800AD170 @ 0x1800AD170 (sub_1800AD170.c)
 *     sub_1802007F0 @ 0x1802007F0 (sub_1802007F0.c)
 *     sub_180207110 @ 0x180207110 (sub_180207110.c)
 *     sub_180207290 @ 0x180207290 (sub_180207290.c)
 *     sub_1802BEC88 @ 0x1802BEC88 (sub_1802BEC88.c)
 *     sub_180598360 @ 0x180598360 (sub_180598360.c)
 *     sub_1805983C0 @ 0x1805983C0 (sub_1805983C0.c)
 *     sub_180598420 @ 0x180598420 (sub_180598420.c)
 * Callees:
 *     sub_180203150 @ 0x180203150 (sub_180203150.c)
 */

__int64 __fastcall sub_1800AD1D8(__int64 a1)
{
  *(_QWORD *)a1 = &off_1805BF9E0;
  if ( *(_DWORD *)(a1 + 24) )
  {
    sub_180203150();
    *(_DWORD *)(a1 + 24) = 0;
  }
  return sub_18001757C((__int64 *)(a1 + 32));
}
