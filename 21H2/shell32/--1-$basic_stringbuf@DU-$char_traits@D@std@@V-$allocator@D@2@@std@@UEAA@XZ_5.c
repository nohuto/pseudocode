/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_5 @ 0x1800782F8
 * Callers:
 *     unknown_libname_142 @ 0x18016342A (unknown_libname_142.c)
 * Callees:
 *     sub_1800C5F4C @ 0x1800C5F4C (sub_1800C5F4C.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805BD528;
  sub_1800C5F4C(a1);
  return sub_180078324(a1);
}
