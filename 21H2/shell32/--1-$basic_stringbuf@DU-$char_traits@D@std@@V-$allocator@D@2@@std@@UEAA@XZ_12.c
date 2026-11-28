/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_12 @ 0x18013F424
 * Callers:
 *     sub_18013FB28 @ 0x18013FB28 (sub_18013FB28.c)
 *     sub_1804F7550 @ 0x1804F7550 (sub_1804F7550.c)
 *     sub_1804F772E @ 0x1804F772E (sub_1804F772E.c)
 * Callees:
 *     sub_180130018 @ 0x180130018 (sub_180130018.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805CF2C8;
  sub_180130018(a1);
  return sub_18012F9E8((__int64)a1);
}
