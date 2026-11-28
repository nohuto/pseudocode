/*
 * XREFs of sub_180522698 @ 0x180522698
 * Callers:
 *     sub_180522CCC @ 0x180522CCC (sub_180522CCC.c)
 *     sub_180522E30 @ 0x180522E30 (sub_180522E30.c)
 * Callees:
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_50 @ 0x180513484 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_50.c)
 *     sub_1805225E4 @ 0x1805225E4 (sub_1805225E4.c)
 */

__int64 __fastcall sub_180522698(__int64 a1, _QWORD *a2)
{
  _QWORD v5[41]; // [rsp+20h] [rbp-148h] BYREF

  sub_1805225E4((__int64)a2, v5);
  std::stringbuf::~stringbuf(v5);
  return sub_1805222B8(a1 + 40, a2);
}
