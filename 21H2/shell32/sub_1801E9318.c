/*
 * XREFs of sub_1801E9318 @ 0x1801E9318
 * Callers:
 *     SHOpenWithDialog @ 0x1801EAE10 (SHOpenWithDialog.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_27 @ 0x1802AF684 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_27.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_35 @ 0x1803D1DE4 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_35.c)
 *     sub_1803D2FA0 @ 0x1803D2FA0 (sub_1803D2FA0.c)
 * Callees:
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     sub_1801E9354 @ 0x1801E9354 (sub_1801E9354.c)
 *     sub_1801EACF0 @ 0x1801EACF0 (sub_1801EACF0.c)
 */

__int64 __fastcall sub_1801E9318(__int64 a1)
{
  __int64 result; // rax

  sub_1801EACF0(a1 + 304);
  result = sub_1801E9354(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    return sub_18009A814(a1 + 8);
  return result;
}
