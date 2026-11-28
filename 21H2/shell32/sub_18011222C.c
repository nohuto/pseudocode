/*
 * XREFs of sub_18011222C @ 0x18011222C
 * Callers:
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_7 @ 0x180112200 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_7.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_16 @ 0x180206B28 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_16.c)
 *     sub_1802073C0 @ 0x1802073C0 (sub_1802073C0.c)
 * Callees:
 *     sub_18011226C @ 0x18011226C (sub_18011226C.c)
 *     sub_180113524 @ 0x180113524 (sub_180113524.c)
 */

__int64 __fastcall sub_18011222C(__int64 a1)
{
  __int64 result; // rax

  sub_180113524(a1 + 304);
  result = sub_18011226C(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    return sub_18009A814(a1 + 8);
  return result;
}
