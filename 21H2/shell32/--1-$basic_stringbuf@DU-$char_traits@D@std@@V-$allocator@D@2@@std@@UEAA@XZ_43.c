/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_43 @ 0x18044D4E8
 * Callers:
 *     sub_180450330 @ 0x180450330 (sub_180450330.c)
 *     unknown_libname_503 @ 0x180450559 (unknown_libname_503.c)
 * Callees:
 *     sub_1800C5F4C @ 0x1800C5F4C (sub_1800C5F4C.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(volatile signed __int32 **a1)
{
  *a1 = (volatile signed __int32 *)off_1805EB330;
  sub_1800C5F4C(a1);
  return sub_180078324((__int64)a1);
}
