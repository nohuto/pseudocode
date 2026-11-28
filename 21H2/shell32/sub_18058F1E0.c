/*
 * XREFs of sub_18058F1E0 @ 0x18058F1E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18012CC50 @ 0x18012CC50 (sub_18012CC50.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18058E1E0 @ 0x18058E1E0 (sub_18058E1E0.c)
 */

__int64 __fastcall sub_18058F1E0(__int64 a1, int a2)
{
  _RTL_CRITICAL_SECTION *v5; // rcx
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+40h] [rbp+18h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_18058E1E0(a1, &stru_18064A300, a1 + 48, a2);
  if ( a2 > 4 )
    return 2147942487LL;
  sub_18012CC50(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)(a1 + 1640));
  v5 = lpCriticalSection;
  *(_DWORD *)(a1 + 1624) = a2;
  if ( v5 )
    LeaveCriticalSection(v5);
  if ( a2 == 4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 - 8) + 72LL))(a1 - 8);
  return 0LL;
}
