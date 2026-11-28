/*
 * XREFs of sub_18003D8EC @ 0x18003D8EC
 * Callers:
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_3 @ 0x18003D52C (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_3.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_23 @ 0x18027BF18 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_23.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_46 @ 0x1804941CC (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_46.c)
 * Callees:
 *     sub_18003D92C @ 0x18003D92C (sub_18003D92C.c)
 *     sub_18006B9CC @ 0x18006B9CC (sub_18006B9CC.c)
 */

__int64 __fastcall sub_18003D8EC(__int64 a1)
{
  __int64 result; // rax

  sub_18006B9CC(a1 + 304);
  result = sub_18003D92C(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    return sub_18009A814(a1 + 8);
  return result;
}
