/*
 * XREFs of sub_180522F64 @ 0x180522F64
 * Callers:
 *     sub_180523020 @ 0x180523020 (sub_180523020.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 */

void __fastcall sub_180522F64(_QWORD *a1)
{
  *a1 = &off_1805F2418;
  sub_180018090(a1 + 6);
  sub_180522F24((__int64)a1);
}
