/*
 * XREFs of sub_180293340 @ 0x180293340
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180293340(RTL_SRWLOCK *a1, __int64 a2, __int64 a3)
{
  RTL_SRWLOCK *v3; // rdi
  PVOID Ptr; // rcx
  unsigned int v8; // ebx

  v3 = a1 + 7;
  AcquireSRWLockShared(a1 + 7);
  Ptr = a1[9].Ptr;
  if ( Ptr )
    v8 = (*(__int64 (__fastcall **)(PVOID, __int64, __int64))(*(_QWORD *)Ptr + 72LL))(Ptr, a2, a3);
  else
    v8 = -2147467259;
  ReleaseSRWLockShared(v3);
  return v8;
}
