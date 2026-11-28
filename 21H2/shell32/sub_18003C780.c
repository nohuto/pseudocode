/*
 * XREFs of sub_18003C780 @ 0x18003C780
 * Callers:
 *     sub_18003A35C @ 0x18003A35C (sub_18003A35C.c)
 *     SHELL32_IconCacheHandleAssociationChanged_0 @ 0x18003BF50 (SHELL32_IconCacheHandleAssociationChanged_0.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_2 @ 0x18003C15C (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_2.c)
 *     SHELL32_IconCacheRestore_0 @ 0x18003C188 (SHELL32_IconCacheRestore_0.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_26 @ 0x18028F588 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_26.c)
 * Callees:
 *     sub_18003C60C @ 0x18003C60C (sub_18003C60C.c)
 *     sub_180058960 @ 0x180058960 (sub_180058960.c)
 *     sub_1800652F4 @ 0x1800652F4 (sub_1800652F4.c)
 *     sub_1800C619C @ 0x1800C619C (sub_1800C619C.c)
 *     sub_1802062F0 @ 0x1802062F0 (sub_1802062F0.c)
 */

__int64 __fastcall sub_18003C780(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 *v4; // rax

  sub_1800652F4(a1 + 304);
  sub_180058960(a1 + 280);
  result = sub_1800C619C(a1 + 96);
  if ( *(_DWORD *)(a1 + 56) == 1 )
  {
    *(_DWORD *)(a1 + 56) = 2;
    v4 = sub_18003C60C(v3, sub_180110EF0);
    result = sub_1802062F0(v4[1], a1 + 64);
  }
  *(_DWORD *)(a1 + 56) = 3;
  if ( *(_DWORD *)(a1 + 32) )
    return sub_18009A814(a1 + 8);
  return result;
}
