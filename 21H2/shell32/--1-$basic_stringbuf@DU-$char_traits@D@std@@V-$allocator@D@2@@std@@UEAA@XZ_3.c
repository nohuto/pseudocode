/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_3 @ 0x18003D52C
 * Callers:
 *     sub_18003D430 @ 0x18003D430 (sub_18003D430.c)
 *     unknown_libname_126 @ 0x1801627D6 (unknown_libname_126.c)
 * Callees:
 *     sub_18003D968 @ 0x18003D968 (sub_18003D968.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805B34D0;
  sub_18003D968();
  return sub_18003D8EC(a1);
}
