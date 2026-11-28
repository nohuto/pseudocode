/*
 * XREFs of sub_180240C08 @ 0x180240C08
 * Callers:
 *     SHFormatDrive @ 0x180246FB0 (SHFormatDrive.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_21 @ 0x180258548 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_21.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_22 @ 0x180258574 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_22.c)
 *     sub_18025AD14 @ 0x18025AD14 (sub_18025AD14.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_42 @ 0x180449530 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_42.c)
 *     sub_18044955C @ 0x18044955C (sub_18044955C.c)
 * Callees:
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     sub_180240C44 @ 0x180240C44 (sub_180240C44.c)
 *     sub_1802468F8 @ 0x1802468F8 (sub_1802468F8.c)
 */

__int64 __fastcall sub_180240C08(__int64 a1)
{
  __int64 result; // rax

  sub_1802468F8(a1 + 304);
  result = sub_180240C44(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    return sub_18009A814(a1 + 8);
  return result;
}
