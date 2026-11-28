/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_10 @ 0x18013F380
 * Callers:
 *     sub_180144490 @ 0x180144490 (sub_180144490.c)
 *     sub_1801446AC @ 0x1801446AC (sub_1801446AC.c)
 * Callees:
 *     sub_180130018 @ 0x180130018 (sub_180130018.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805CF2F8;
  sub_180130018(a1);
  return sub_18012F9E8((__int64)a1);
}
