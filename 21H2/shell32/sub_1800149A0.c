/*
 * XREFs of sub_1800149A0 @ 0x1800149A0
 * Callers:
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x1800147B0 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     sub_1800147DC @ 0x1800147DC (sub_1800147DC.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_0 @ 0x180014974 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_0.c)
 * Callees:
 *     sub_1800149E0 @ 0x1800149E0 (sub_1800149E0.c)
 *     sub_180020768 @ 0x180020768 (sub_180020768.c)
 */

__int64 __fastcall sub_1800149A0(__int64 a1)
{
  __int64 result; // rax

  sub_180020768(a1 + 304);
  result = sub_1800149E0(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    return sub_18009A814(a1 + 8);
  return result;
}
