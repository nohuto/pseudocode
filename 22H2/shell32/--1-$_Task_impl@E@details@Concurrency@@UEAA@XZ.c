/*
 * XREFs of ??1?$_Task_impl@E@details@Concurrency@@UEAA@XZ @ 0x18013C964
 * Callers:
 *     ??_E?$_Task_impl@E@details@Concurrency@@UEAAPEAXI@Z @ 0x18013D8F0 (--_E-$_Task_impl@E@details@Concurrency@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x180141068 (-_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenReg.c)
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ @ 0x180142034 (-_Release@_RefCounter@details@Concurrency@@QEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Concurrency::details::_Task_impl<unsigned char>::~_Task_impl<unsigned char>(
        Concurrency::details::_Task_impl_base *this)
{
  struct Concurrency::details::_CancellationTokenRegistration *v2; // rdx
  __int64 v3; // rcx

  *(_QWORD *)this = &Concurrency::details::_Task_impl<unsigned char>::`vftable';
  v2 = (struct Concurrency::details::_CancellationTokenRegistration *)*((_QWORD *)this + 16);
  if ( v2 )
  {
    Concurrency::details::_CancellationTokenState::_DeregisterCallback(
      *((Concurrency::details::_CancellationTokenState **)this + 15),
      v2);
    Concurrency::details::_RefCounter::_Release(*((Concurrency::details::_RefCounter **)this + 16));
    *((_QWORD *)this + 16) = 0LL;
  }
  v3 = *((_QWORD *)this + 54);
  if ( v3 )
  {
    LOBYTE(v2) = v3 != (_QWORD)this + 376;
    (*(void (__fastcall **)(__int64, struct Concurrency::details::_CancellationTokenRegistration *))(*(_QWORD *)v3 + 32LL))(
      v3,
      v2);
    *((_QWORD *)this + 54) = 0LL;
  }
  Concurrency::details::_Task_impl_base::~_Task_impl_base(this);
}
