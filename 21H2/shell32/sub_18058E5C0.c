/*
 * XREFs of sub_18058E5C0 @ 0x18058E5C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18012CC50 @ 0x18012CC50 (sub_18012CC50.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18058E5C0(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+30h] [rbp+8h] BYREF

  sub_18012CC50(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)(a1 + 48));
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 16) + 24LL))(*(_QWORD *)(a1 + 16), a2);
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  return v4;
}
