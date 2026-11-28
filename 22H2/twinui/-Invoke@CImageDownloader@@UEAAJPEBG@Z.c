/*
 * XREFs of ?Invoke@CImageDownloader@@UEAAJPEBG@Z @ 0x1801B8CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180088930 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImageDownloader::Invoke(RTL_SRWLOCK *this, const unsigned __int16 *a2)
{
  RTL_SRWLOCK *v2; // rbx
  PVOID Ptr; // rcx
  RTL_SRWLOCK *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = this + 8;
  AcquireSRWLockShared(this + 8);
  Ptr = this[12].Ptr;
  v7 = v2;
  if ( Ptr )
    (*(void (__fastcall **)(PVOID, const unsigned __int16 *))(*(_QWORD *)Ptr + 24LL))(Ptr, a2);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v7);
  return 0LL;
}
