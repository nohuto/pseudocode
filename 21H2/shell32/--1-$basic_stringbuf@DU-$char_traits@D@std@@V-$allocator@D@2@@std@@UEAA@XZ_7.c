/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_7 @ 0x180112200
 * Callers:
 *     sub_180111D5C @ 0x180111D5C (sub_180111D5C.c)
 *     sub_180164CFC @ 0x180164CFC (sub_180164CFC.c)
 * Callees:
 *     sub_1801122A8 @ 0x1801122A8 (sub_1801122A8.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805C6C80;
  sub_1801122A8();
  return sub_18011222C(a1);
}
