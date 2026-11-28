/*
 * XREFs of sub_180347F64 @ 0x180347F64
 * Callers:
 *     sub_180088F50 @ 0x180088F50 (sub_180088F50.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_32 @ 0x180348024 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_32.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_44 @ 0x1804628EC (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_44.c)
 *     sub_180469918 @ 0x180469918 (sub_180469918.c)
 * Callees:
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     sub_180347FA0 @ 0x180347FA0 (sub_180347FA0.c)
 *     sub_18034A908 @ 0x18034A908 (sub_18034A908.c)
 */

__int64 __fastcall sub_180347F64(__int64 a1)
{
  __int64 result; // rax

  sub_18034A908(a1 + 304);
  result = sub_180347FA0(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    return sub_18009A814(a1 + 8);
  return result;
}
