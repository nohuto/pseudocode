/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_51 @ 0x180519B98
 * Callers:
 *     sub_18051C140 @ 0x18051C140 (sub_18051C140.c)
 *     sub_18051C1EB @ 0x18051C1EB (sub_18051C1EB.c)
 *     sub_1805242C0 @ 0x1805242C0 (sub_1805242C0.c)
 *     sub_18052459C @ 0x18052459C (sub_18052459C.c)
 * Callees:
 *     sub_180513644 @ 0x180513644 (sub_180513644.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805F2308;
  sub_180513644(a1);
  return sub_1805133F0((__int64)a1);
}
