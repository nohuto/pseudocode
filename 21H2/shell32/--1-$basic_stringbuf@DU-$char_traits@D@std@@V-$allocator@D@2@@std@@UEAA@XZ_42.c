/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_42 @ 0x180449530
 * Callers:
 *     sub_1804498DC @ 0x1804498DC (sub_1804498DC.c)
 * Callees:
 *     sub_1802415F0 @ 0x1802415F0 (sub_1802415F0.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805EB1B8;
  sub_1802415F0(a1);
  return sub_180240C08((__int64)a1);
}
