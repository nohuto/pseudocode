/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_0 @ 0x180014974
 * Callers:
 *     sub_1800144F0 @ 0x1800144F0 (sub_1800144F0.c)
 *     sub_1801620DE @ 0x1801620DE (sub_1801620DE.c)
 * Callees:
 *     sub_180014B3C @ 0x180014B3C (sub_180014B3C.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805B0250;
  sub_180014B3C(a1);
  return sub_1800149A0(a1);
}
