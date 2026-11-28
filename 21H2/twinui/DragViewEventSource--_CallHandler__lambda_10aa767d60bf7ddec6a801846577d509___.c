/*
 * XREFs of DragViewEventSource::_CallHandler__lambda_10aa767d60bf7ddec6a801846577d509___ @ 0x1801EFD40
 * Callers:
 *     _lambda_ecbdaf1880e4f9b43e5801f9f85398d9_::operator() @ 0x1801F0B94 (_lambda_ecbdaf1880e4f9b43e5801f9f85398d9_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800851E4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DragViewEventSource::_CallHandler__lambda_10aa767d60bf7ddec6a801846577d509___(
        RTL_SRWLOCK *a1,
        __int64 a2)
{
  RTL_SRWLOCK *v4; // rbx
  __int64 v5; // rbx
  unsigned int v6; // edi
  PVOID Ptr; // [rsp+50h] [rbp+8h] BYREF
  RTL_SRWLOCK *v9; // [rsp+60h] [rbp+18h] BYREF

  v4 = a1 + 11;
  AcquireSRWLockExclusive(a1 + 11);
  v9 = v4;
  Ptr = a1[7].Ptr;
  v5 = (__int64)Ptr;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&Ptr);
  v6 = -2147023728;
  if ( v5 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v5 + 72LL))(
           v5,
           *(_QWORD *)a2,
           **(_QWORD **)(a2 + 8),
           **(unsigned __int8 **)(a2 + 16));
    Ptr = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v9);
  return v6;
}
