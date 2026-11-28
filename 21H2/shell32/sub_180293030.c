/*
 * XREFs of sub_180293030 @ 0x180293030
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180293030(RTL_SRWLOCK *a1)
{
  RTL_SRWLOCK *v1; // rdi
  PVOID Ptr; // rcx
  unsigned int v4; // ebx

  v1 = a1 + 7;
  AcquireSRWLockShared(a1 + 7);
  Ptr = a1[9].Ptr;
  if ( Ptr )
    v4 = (*(__int64 (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 88LL))(Ptr);
  else
    v4 = -2147467259;
  ReleaseSRWLockShared(v1);
  return v4;
}
