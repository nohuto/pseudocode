/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_48 @ 0x1804E5598
 * Callers:
 *     sub_1804E8089 @ 0x1804E8089 (sub_1804E8089.c)
 * Callees:
 *     sub_1803BCC20 @ 0x1803BCC20 (sub_1803BCC20.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805F0DF0;
  sub_1803BCC20(a1);
  return sub_1803BC43C((__int64)a1);
}
