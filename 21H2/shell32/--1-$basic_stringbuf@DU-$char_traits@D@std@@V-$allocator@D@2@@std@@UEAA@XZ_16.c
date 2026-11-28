/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_16 @ 0x180206B28
 * Callers:
 *     sub_180207AF3 @ 0x180207AF3 (sub_180207AF3.c)
 * Callees:
 *     sub_1801122A8 @ 0x1801122A8 (sub_1801122A8.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805D67F0;
  sub_1801122A8((__int64)a1);
  return sub_18011222C((__int64)a1);
}
