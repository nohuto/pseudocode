/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_4 @ 0x180050F88
 * Callers:
 *     sub_180050D60 @ 0x180050D60 (sub_180050D60.c)
 *     unknown_libname_133 @ 0x180162B84 (unknown_libname_133.c)
 * Callees:
 *     sub_180051284 @ 0x180051284 (sub_180051284.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805B4970;
  sub_180051284();
  return sub_180051208(a1);
}
