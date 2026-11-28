/*
 * XREFs of sub_18028C608 @ 0x18028C608
 * Callers:
 *     SHELL32_61 @ 0x1800E7830 (SHELL32_61.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_25 @ 0x18028C740 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_25.c)
 *     sub_18028DA6C @ 0x18028DA6C (sub_18028DA6C.c)
 * Callees:
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     sub_18028C69C @ 0x18028C69C (sub_18028C69C.c)
 *     sub_18028F1D4 @ 0x18028F1D4 (sub_18028F1D4.c)
 */

__int64 __fastcall sub_18028C608(__int64 a1)
{
  __int64 result; // rax

  sub_18028F1D4(a1 + 304);
  result = sub_18028C69C(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    return sub_18009A814(a1 + 8);
  return result;
}
