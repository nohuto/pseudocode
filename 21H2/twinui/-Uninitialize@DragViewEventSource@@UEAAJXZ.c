/*
 * XREFs of ?Uninitialize@DragViewEventSource@@UEAAJXZ @ 0x1801F2090
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800851E4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DragViewEventSource::Uninitialize(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *Ptr; // rdi
  PVOID v3; // rcx
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  Ptr = (RTL_SRWLOCK *)this[7].Ptr;
  v5 = Ptr;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v5);
  AcquireSRWLockExclusive(this + 11);
  v3 = this[7].Ptr;
  v5 = this + 11;
  if ( v3 )
  {
    this[7].Ptr = 0LL;
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)v3 + 16LL))(v3);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v5);
  if ( Ptr )
    (*((void (__fastcall **)(RTL_SRWLOCK *))Ptr->Ptr + 2))(Ptr);
  return 0LL;
}
