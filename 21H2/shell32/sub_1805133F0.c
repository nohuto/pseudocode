/*
 * XREFs of sub_1805133F0 @ 0x1805133F0
 * Callers:
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_50 @ 0x180513484 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_50.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_51 @ 0x180519B98 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_51.c)
 * Callees:
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     sub_18051342C @ 0x18051342C (sub_18051342C.c)
 *     sub_180514CD8 @ 0x180514CD8 (sub_180514CD8.c)
 */

__int64 __fastcall sub_1805133F0(__int64 a1)
{
  __int64 result; // rax

  sub_180514CD8(a1 + 304);
  result = sub_18051342C(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    return sub_18009A814(a1 + 8);
  return result;
}
