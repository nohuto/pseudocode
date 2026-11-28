/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_36 @ 0x180412850
 * Callers:
 *     sub_180413CC4 @ 0x180413CC4 (sub_180413CC4.c)
 * Callees:
 *     sub_180051284 @ 0x180051284 (sub_180051284.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805E7F50;
  sub_180051284(a1);
  return sub_180051208((__int64)a1);
}
