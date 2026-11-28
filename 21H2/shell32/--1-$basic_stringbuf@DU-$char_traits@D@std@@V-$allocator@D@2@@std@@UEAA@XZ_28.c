/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_28 @ 0x1802AF6B0
 * Callers:
 *     sub_180163DB0 @ 0x180163DB0 (sub_180163DB0.c)
 * Callees:
 *     sub_180051284 @ 0x180051284 (sub_180051284.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805BF4C0;
  sub_180051284(a1);
  return sub_180051208((__int64)a1);
}
