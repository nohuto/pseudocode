/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_47 @ 0x1804DA8B8
 * Callers:
 *     sub_1804DAB10 @ 0x1804DAB10 (sub_1804DAB10.c)
 *     sub_1804DAC64 @ 0x1804DAC64 (sub_1804DAC64.c)
 * Callees:
 *     sub_1803BCC20 @ 0x1803BCC20 (sub_1803BCC20.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805F06C0;
  sub_1803BCC20(a1);
  return sub_1803BC43C((__int64)a1);
}
