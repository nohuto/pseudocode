/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_30 @ 0x180316518
 * Callers:
 *     sub_1803178C0 @ 0x1803178C0 (sub_1803178C0.c)
 *     sub_180317ABA @ 0x180317ABA (sub_180317ABA.c)
 * Callees:
 *     sub_1800894FC @ 0x1800894FC (sub_1800894FC.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(volatile signed __int32 **a1)
{
  *a1 = (volatile signed __int32 *)off_1805DD378;
  sub_1800894FC(a1);
  return sub_1802068B0((__int64)a1);
}
