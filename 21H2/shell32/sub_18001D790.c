/*
 * XREFs of sub_18001D790 @ 0x18001D790
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D820 @ 0x18001D820 (sub_18001D820.c)
 *     sub_18012CC50 @ 0x18012CC50 (sub_18012CC50.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18001D790(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v8; // ebx
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+50h] [rbp+8h] BYREF

  sub_18012CC50(&lpCriticalSection, a1 + 48);
  v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(**(_QWORD **)(a1 + 16) + 72LL))(
         *(_QWORD *)(a1 + 16),
         a2,
         a3,
         a4);
  if ( v8 >= 0 )
    sub_18001D820(a1, a2, a3, a4);
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  return (unsigned int)v8;
}
