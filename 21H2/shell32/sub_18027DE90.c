/*
 * XREFs of sub_18027DE90 @ 0x18027DE90
 * Callers:
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_8 @ 0x1801298A0 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_8.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_24 @ 0x18027E020 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_24.c)
 * Callees:
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     sub_18027DECC @ 0x18027DECC (sub_18027DECC.c)
 *     sub_180288870 @ 0x180288870 (sub_180288870.c)
 */

__int64 __fastcall sub_18027DE90(__int64 a1)
{
  __int64 result; // rax

  sub_180288870(a1 + 304);
  result = sub_18027DECC(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    return sub_18009A814(a1 + 8);
  return result;
}
