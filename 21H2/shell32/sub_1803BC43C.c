/*
 * XREFs of sub_1803BC43C @ 0x1803BC43C
 * Callers:
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_33 @ 0x1803BC4D0 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_33.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_47 @ 0x1804DA8B8 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_47.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_48 @ 0x1804E5598 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_48.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_49 @ 0x1804E55C4 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_49.c)
 *     sub_1804E7EC0 @ 0x1804E7EC0 (sub_1804E7EC0.c)
 * Callees:
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     sub_1803BC478 @ 0x1803BC478 (sub_1803BC478.c)
 *     sub_1803BDBA0 @ 0x1803BDBA0 (sub_1803BDBA0.c)
 */

__int64 __fastcall sub_1803BC43C(__int64 a1)
{
  __int64 result; // rax

  sub_1803BDBA0(a1 + 304);
  result = sub_1803BC478(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    return sub_18009A814(a1 + 8);
  return result;
}
