/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_14 @ 0x18013F47C
 * Callers:
 *     sub_1801454D4 @ 0x1801454D4 (sub_1801454D4.c)
 *     sub_1801461C3 @ 0x1801461C3 (sub_1801461C3.c)
 * Callees:
 *     sub_180130018 @ 0x180130018 (sub_180130018.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805CF340;
  sub_180130018(a1);
  return sub_18012F9E8((__int64)a1);
}
