/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_33 @ 0x1803BC4D0
 * Callers:
 *     sub_1803BCE74 @ 0x1803BCE74 (sub_1803BCE74.c)
 *     sub_1803BD0B8 @ 0x1803BD0B8 (sub_1803BD0B8.c)
 * Callees:
 *     sub_1803BCC20 @ 0x1803BCC20 (sub_1803BCC20.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805E2D80;
  sub_1803BCC20();
  return sub_1803BC43C((__int64)a1);
}
