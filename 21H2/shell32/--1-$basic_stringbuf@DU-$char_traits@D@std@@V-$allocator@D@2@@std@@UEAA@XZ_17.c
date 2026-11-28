/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_17 @ 0x180206C14
 * Callers:
 *     unknown_libname_202 @ 0x18021BE8F (unknown_libname_202.c)
 * Callees:
 *     sub_18003D148 @ 0x18003D148 (sub_18003D148.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805D6758;
  sub_18003D148(a1);
  return sub_18003D0CC((__int64)a1);
}
