/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_29 @ 0x1803164EC
 * Callers:
 *     sub_180318CD4 @ 0x180318CD4 (sub_180318CD4.c)
 *     sub_1803193B5 @ 0x1803193B5 (sub_1803193B5.c)
 * Callees:
 *     sub_1800894FC @ 0x1800894FC (sub_1800894FC.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(volatile signed __int32 **a1)
{
  *a1 = (volatile signed __int32 *)off_1805DD390;
  sub_1800894FC(a1);
  return sub_1802068B0((__int64)a1);
}
