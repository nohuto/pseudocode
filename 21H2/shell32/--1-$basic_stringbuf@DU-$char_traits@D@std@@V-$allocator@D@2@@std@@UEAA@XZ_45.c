/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_45 @ 0x18047DABC
 * Callers:
 *     unknown_libname_541 @ 0x18047FB68 (unknown_libname_541.c)
 * Callees:
 *     sub_1800894FC @ 0x1800894FC (sub_1800894FC.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(volatile signed __int32 **a1)
{
  *a1 = (volatile signed __int32 *)off_1805EC378;
  sub_1800894FC(a1);
  return sub_1802068B0((__int64)a1);
}
