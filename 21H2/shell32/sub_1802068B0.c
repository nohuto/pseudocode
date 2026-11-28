/*
 * XREFs of sub_1802068B0 @ 0x1802068B0
 * Callers:
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_18 @ 0x180206C54 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_18.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_19 @ 0x180206C80 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_19.c)
 *     sub_180223590 @ 0x180223590 (sub_180223590.c)
 *     SHDoDragDrop @ 0x180277B40 (SHDoDragDrop.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_29 @ 0x1803164EC (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_29.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_30 @ 0x180316518 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_30.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_31 @ 0x180347FF8 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_31.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_41 @ 0x18043C194 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_41.c)
 *     sub_18043F414 @ 0x18043F414 (sub_18043F414.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_45 @ 0x18047DABC (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_45.c)
 *     sub_18047F9C0 @ 0x18047F9C0 (sub_18047F9C0.c)
 *     sub_1804835E8 @ 0x1804835E8 (sub_1804835E8.c)
 *     sub_18053D5EC @ 0x18053D5EC (sub_18053D5EC.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_53 @ 0x1805AB0B8 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_53.c)
 *     sub_1805AB13C @ 0x1805AB13C (sub_1805AB13C.c)
 * Callees:
 *     sub_180064838 @ 0x180064838 (sub_180064838.c)
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     sub_180206944 @ 0x180206944 (sub_180206944.c)
 */

__int64 __fastcall sub_1802068B0(__int64 a1)
{
  __int64 result; // rax

  sub_180064838((volatile signed __int32 **)(a1 + 304));
  result = sub_180206944(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    return sub_18009A814(a1 + 8);
  return result;
}
