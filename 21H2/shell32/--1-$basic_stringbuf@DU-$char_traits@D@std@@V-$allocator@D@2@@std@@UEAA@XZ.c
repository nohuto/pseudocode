/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x1800147B0
 * Callers:
 *     sub_180162180 @ 0x180162180 (sub_180162180.c)
 * Callees:
 *     sub_180014B3C @ 0x180014B3C (sub_180014B3C.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805B0238;
  sub_180014B3C();
  return sub_1800149A0(a1);
}
