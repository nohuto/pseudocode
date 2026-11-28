/*
 * XREFs of sub_18058EE90 @ 0x18058EE90
 * Callers:
 *     sub_18058EDE0 @ 0x18058EDE0 (sub_18058EDE0.c)
 * Callees:
 *     sub_180009540 @ 0x180009540 (sub_180009540.c)
 *     sub_18012CC50 @ 0x18012CC50 (sub_18012CC50.c)
 */

__int64 __fastcall sub_18058EE90(__int64 a1)
{
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+30h] [rbp+8h] BYREF

  sub_18012CC50(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)(a1 + 1648));
  sub_180009540(a1, 0LL);
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  return 0LL;
}
