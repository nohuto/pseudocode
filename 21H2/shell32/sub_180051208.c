/*
 * XREFs of sub_180051208 @ 0x180051208
 * Callers:
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_4 @ 0x180050F88 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_4.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_28 @ 0x1802AF6B0 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_28.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_34 @ 0x1803D1DB8 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_34.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_36 @ 0x180412850 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_36.c)
 *     sub_180413B30 @ 0x180413B30 (sub_180413B30.c)
 * Callees:
 *     sub_180051248 @ 0x180051248 (sub_180051248.c)
 *     sub_18006B9A0 @ 0x18006B9A0 (sub_18006B9A0.c)
 */

__int64 __fastcall sub_180051208(__int64 a1)
{
  __int64 result; // rax

  sub_18006B9A0(a1 + 304);
  result = sub_180051248(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    return sub_18009A814(a1 + 8);
  return result;
}
