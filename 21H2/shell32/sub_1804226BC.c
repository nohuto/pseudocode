/*
 * XREFs of sub_1804226BC @ 0x1804226BC
 * Callers:
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_37 @ 0x180422860 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_37.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_38 @ 0x18042288C (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_38.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_39 @ 0x1804228B8 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_39.c)
 *     sub_180423B30 @ 0x180423B30 (sub_180423B30.c)
 * Callees:
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     sub_1804226F8 @ 0x1804226F8 (sub_1804226F8.c)
 *     sub_180424670 @ 0x180424670 (sub_180424670.c)
 */

__int64 __fastcall sub_1804226BC(__int64 a1)
{
  __int64 result; // rax

  sub_180424670(a1 + 304);
  result = sub_1804226F8(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    return sub_18009A814(a1 + 8);
  return result;
}
