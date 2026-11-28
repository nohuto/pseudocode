/*
 * XREFs of sub_180206874 @ 0x180206874
 * Callers:
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_20 @ 0x180206CAC (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_20.c)
 *     sub_1802202E4 @ 0x1802202E4 (sub_1802202E4.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_40 @ 0x18043C168 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_40.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_54 @ 0x1805AB0E4 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_54.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_55 @ 0x1805AB110 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_55.c)
 *     sub_1805AB798 @ 0x1805AB798 (sub_1805AB798.c)
 *     sub_1805AB8CC @ 0x1805AB8CC (sub_1805AB8CC.c)
 * Callees:
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     sub_1802068EC @ 0x1802068EC (sub_1802068EC.c)
 *     sub_180224964 @ 0x180224964 (sub_180224964.c)
 */

__int64 __fastcall sub_180206874(__int64 a1)
{
  __int64 result; // rax

  sub_180224964(a1 + 304);
  result = sub_1802068EC(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    return sub_18009A814(a1 + 8);
  return result;
}
