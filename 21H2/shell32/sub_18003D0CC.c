/*
 * XREFs of sub_18003D0CC @ 0x18003D0CC
 * Callers:
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_1 @ 0x18003BCE8 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_1.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_17 @ 0x180206C14 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_17.c)
 *     sub_18021B360 @ 0x18021B360 (sub_18021B360.c)
 * Callees:
 *     sub_18003D10C @ 0x18003D10C (sub_18003D10C.c)
 *     sub_18006B9F8 @ 0x18006B9F8 (sub_18006B9F8.c)
 */

__int64 __fastcall sub_18003D0CC(__int64 a1)
{
  __int64 result; // rax

  sub_18006B9F8(a1 + 304);
  result = sub_18003D10C(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    return sub_18009A814(a1 + 8);
  return result;
}
