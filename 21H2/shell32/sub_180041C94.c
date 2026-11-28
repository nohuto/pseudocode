/*
 * XREFs of sub_180041C94 @ 0x180041C94
 * Callers:
 *     sub_18000B224 @ 0x18000B224 (sub_18000B224.c)
 *     sub_18000EFA4 @ 0x18000EFA4 (sub_18000EFA4.c)
 *     sub_180041B5C @ 0x180041B5C (sub_180041B5C.c)
 *     sub_180041BEC @ 0x180041BEC (sub_180041BEC.c)
 *     sub_180123608 @ 0x180123608 (sub_180123608.c)
 *     sub_18012EB80 @ 0x18012EB80 (sub_18012EB80.c)
 *     sub_18012F488 @ 0x18012F488 (sub_18012F488.c)
 *     sub_180151FF8 @ 0x180151FF8 (sub_180151FF8.c)
 *     sub_18024CD18 @ 0x18024CD18 (sub_18024CD18.c)
 *     sub_18024CDCC @ 0x18024CDCC (sub_18024CDCC.c)
 *     sub_180256EE8 @ 0x180256EE8 (sub_180256EE8.c)
 *     sub_180257174 @ 0x180257174 (sub_180257174.c)
 *     sub_1802B8488 @ 0x1802B8488 (sub_1802B8488.c)
 *     sub_1802DA198 @ 0x1802DA198 (sub_1802DA198.c)
 *     sub_1803160A0 @ 0x1803160A0 (sub_1803160A0.c)
 *     sub_1803E1AC0 @ 0x1803E1AC0 (sub_1803E1AC0.c)
 *     sub_1803FB46C @ 0x1803FB46C (sub_1803FB46C.c)
 *     sub_180448BF0 @ 0x180448BF0 (sub_180448BF0.c)
 *     sub_180462044 @ 0x180462044 (sub_180462044.c)
 *     sub_1804BDE38 @ 0x1804BDE38 (sub_1804BDE38.c)
 *     sub_1804E5130 @ 0x1804E5130 (sub_1804E5130.c)
 *     sub_180508494 @ 0x180508494 (sub_180508494.c)
 *     sub_180532310 @ 0x180532310 (sub_180532310.c)
 *     sub_180532620 @ 0x180532620 (sub_180532620.c)
 *     sub_18057E2E8 @ 0x18057E2E8 (sub_18057E2E8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180041C94(__int64 a1)
{
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &off_1805B38F8;
  if ( qword_180701B38 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 8LL))(qword_180701B38);
  return a1;
}
