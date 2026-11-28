/*
 * XREFs of ??1_CancellationTokenState@details@Concurrency@@UEAA@XZ @ 0x18010CCC4
 * Callers:
 *     ??_E_CancellationTokenState@details@Concurrency@@UEAAPEAXI@Z @ 0x18010C820 (--_E_CancellationTokenState@details@Concurrency@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F2E0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ @ 0x18010CD90 (-_Release@_RefCounter@details@Concurrency@@QEAAJXZ.c)
 *     ??1TokenRegistrationContainer@_CancellationTokenState@details@Concurrency@@QEAA@XZ @ 0x18010D370 (--1TokenRegistrationContainer@_CancellationTokenState@details@Concurrency@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::details::_CancellationTokenState::~_CancellationTokenState(
        Concurrency::details::_CancellationTokenState *this)
{
  std::_Mutex_base *v2; // rbx
  Concurrency::details::_RefCounter **v3; // rdi
  Concurrency::details::_RefCounter **v4; // rsi
  Concurrency::details::_RefCounter *v5; // rcx
  Concurrency::details::_RefCounter **v6; // rcx

  *(_QWORD *)this = &Concurrency::details::_CancellationTokenState::`vftable';
  v2 = (Concurrency::details::_CancellationTokenState *)((char *)this + 24);
  std::_Mutex_base::lock((Concurrency::details::_CancellationTokenState *)((char *)this + 24));
  v3 = (Concurrency::details::_RefCounter **)*((_QWORD *)this + 13);
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  std::_Mutex_base::unlock(v2);
  if ( v3 )
  {
    v4 = v3;
    do
    {
      v5 = *v4;
      _InterlockedExchange((volatile __int32 *)*v4 + 4, 2);
      Concurrency::details::_RefCounter::_Release(v5);
      v4 = (Concurrency::details::_RefCounter **)v4[1];
    }
    while ( v4 );
    while ( v3 )
    {
      v6 = v3;
      v3 = (Concurrency::details::_RefCounter **)v3[1];
      operator delete(v6, (const struct std::nothrow_t *)0x10);
    }
  }
  Concurrency::details::_CancellationTokenState::TokenRegistrationContainer::~TokenRegistrationContainer((Concurrency::details::_CancellationTokenState *)((char *)this + 104));
  _Mtx_destroy_in_situ(v2);
  *(_QWORD *)this = &Concurrency::details::_RefCounter::`vftable';
}
