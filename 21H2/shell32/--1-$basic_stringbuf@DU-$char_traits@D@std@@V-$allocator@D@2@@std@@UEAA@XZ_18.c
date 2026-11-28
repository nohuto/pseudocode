/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_18 @ 0x180206C54
 * Callers:
 *     sub_18021FCF8 @ 0x18021FCF8 (sub_18021FCF8.c)
 *     unknown_libname_754 @ 0x180220194 (unknown_libname_754.c)
 * Callees:
 *     sub_1800894FC @ 0x1800894FC (sub_1800894FC.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(volatile signed __int32 **a1)
{
  *a1 = (volatile signed __int32 *)off_1805D6770;
  sub_1800894FC(a1);
  return sub_1802068B0((__int64)a1);
}
