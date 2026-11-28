/*
 * XREFs of sub_180078324 @ 0x180078324
 * Callers:
 *     sub_180077E70 @ 0x180077E70 (sub_180077E70.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_5 @ 0x1800782F8 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_5.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_15 @ 0x18015235C (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_15.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_43 @ 0x18044D4E8 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_43.c)
 * Callees:
 *     sub_18006480C @ 0x18006480C (sub_18006480C.c)
 *     sub_180078364 @ 0x180078364 (sub_180078364.c)
 */

__int64 __fastcall sub_180078324(__int64 a1)
{
  __int64 result; // rax

  sub_18006480C((volatile signed __int32 **)(a1 + 304));
  result = sub_180078364(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    return sub_18009A814(a1 + 8);
  return result;
}
