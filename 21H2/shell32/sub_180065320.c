/*
 * XREFs of sub_180065320 @ 0x180065320
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180065320(RTL_SRWLOCK *a1, _QWORD *a2)
{
  PVOID Ptr; // rcx

  AcquireSRWLockShared(a1 + 4);
  Ptr = a1[5].Ptr;
  *a2 = Ptr;
  if ( Ptr )
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 8LL))(Ptr);
  ReleaseSRWLockShared(a1 + 4);
  return *a2 == 0LL ? 0x80004005 : 0;
}
