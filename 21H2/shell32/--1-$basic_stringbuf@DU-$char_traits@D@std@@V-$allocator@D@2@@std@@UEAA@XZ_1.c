/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_1 @ 0x18003BCE8
 * Callers:
 *     sub_18003ADA8 @ 0x18003ADA8 (sub_18003ADA8.c)
 *     unknown_libname_124 @ 0x18016250C (unknown_libname_124.c)
 * Callees:
 *     sub_18003D148 @ 0x18003D148 (sub_18003D148.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805B3458;
  sub_18003D148();
  return sub_18003D0CC(a1);
}
