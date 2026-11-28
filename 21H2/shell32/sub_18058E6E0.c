/*
 * XREFs of sub_18058E6E0 @ 0x18058E6E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D820 @ 0x18001D820 (sub_18001D820.c)
 *     sub_18012CC50 @ 0x18012CC50 (sub_18012CC50.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18058E6E0(__int64 a1, __int64 a2, PROPVARIANT *a3)
{
  int v6; // ebx
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+30h] [rbp+8h] BYREF

  sub_18012CC50(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)(a1 + 48));
  v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, PROPVARIANT *))(**(_QWORD **)(a1 + 16) + 40LL))(
         *(_QWORD *)(a1 + 16),
         a2,
         a3);
  if ( v6 >= 0 )
    sub_18001D820(a1, a2, a3, 0LL);
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  return (unsigned int)v6;
}
