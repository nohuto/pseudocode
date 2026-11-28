/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_52 @ 0x180548FEC
 * Callers:
 *     sub_1805498F0 @ 0x1805498F0 (sub_1805498F0.c)
 * Callees:
 *     sub_180085B48 @ 0x180085B48 (sub_180085B48.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(volatile signed __int32 **a1)
{
  *a1 = (volatile signed __int32 *)off_1805F3100;
  sub_180085B48(a1);
  return sub_180085BEC((__int64)a1);
}
