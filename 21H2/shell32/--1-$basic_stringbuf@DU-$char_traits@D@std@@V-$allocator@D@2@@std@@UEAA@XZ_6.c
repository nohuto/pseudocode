/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_6 @ 0x180085B84
 * Callers:
 *     sub_1800864AC @ 0x1800864AC (sub_1800864AC.c)
 * Callees:
 *     sub_180085B48 @ 0x180085B48 (sub_180085B48.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(volatile signed __int32 **a1)
{
  *a1 = (volatile signed __int32 *)off_1805BE028;
  sub_180085B48(a1);
  return sub_180085BEC(a1);
}
