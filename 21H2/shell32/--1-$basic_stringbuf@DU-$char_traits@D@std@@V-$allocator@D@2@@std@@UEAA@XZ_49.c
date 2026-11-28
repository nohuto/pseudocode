/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_49 @ 0x1804E55C4
 * Callers:
 *     sub_1804EC884 @ 0x1804EC884 (sub_1804EC884.c)
 *     sub_1804ECE23 @ 0x1804ECE23 (sub_1804ECE23.c)
 * Callees:
 *     sub_1803BCC20 @ 0x1803BCC20 (sub_1803BCC20.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805F0DD8;
  sub_1803BCC20(a1);
  return sub_1803BC43C((__int64)a1);
}
