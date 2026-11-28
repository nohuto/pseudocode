/*
 * XREFs of sub_180085BEC @ 0x180085BEC
 * Callers:
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_6 @ 0x180085B84 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_6.c)
 *     sub_1800A0204 @ 0x1800A0204 (sub_1800A0204.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_52 @ 0x180548FEC (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_52.c)
 * Callees:
 *     sub_180069228 @ 0x180069228 (sub_180069228.c)
 *     sub_180085BB0 @ 0x180085BB0 (sub_180085BB0.c)
 */

__int64 __fastcall sub_180085BEC(__int64 a1)
{
  __int64 result; // rax

  sub_180069228((volatile signed __int32 **)(a1 + 304));
  result = sub_180085BB0((_DWORD *)(a1 + 56));
  if ( *(_DWORD *)(a1 + 32) )
    return sub_18009A814(a1 + 8);
  return result;
}
