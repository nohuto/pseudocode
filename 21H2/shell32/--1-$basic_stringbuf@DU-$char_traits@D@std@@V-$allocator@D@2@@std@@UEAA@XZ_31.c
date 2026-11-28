/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_31 @ 0x180347FF8
 * Callers:
 *     unknown_libname_151 @ 0x180163856 (unknown_libname_151.c)
 * Callees:
 *     sub_1800894FC @ 0x1800894FC (sub_1800894FC.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(volatile signed __int32 **a1)
{
  *a1 = (volatile signed __int32 *)off_1805BE080;
  sub_1800894FC(a1);
  return sub_1802068B0((__int64)a1);
}
