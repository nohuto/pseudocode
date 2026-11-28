/*
 * XREFs of sub_180015740 @ 0x180015740
 * Callers:
 *     sub_180015500 @ 0x180015500 (sub_180015500.c)
 * Callees:
 *     sub_18012CC50 @ 0x18012CC50 (sub_18012CC50.c)
 */

_OWORD *__fastcall sub_180015740(__int64 a1, _OWORD *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rcx
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+30h] [rbp+8h] BYREF

  sub_18012CC50(&lpCriticalSection, a1 + 48);
  v4 = lpCriticalSection;
  *a2 = *(_OWORD *)(a1 + 24);
  if ( v4 )
    LeaveCriticalSection(v4);
  return a2;
}
