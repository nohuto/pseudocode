/*
 * XREFs of ?_DeregisterCancellation@_Task_impl_base@details@Concurrency@@QAEXXZ @ 0x1013B2E5
 * Callers:
 *     ??1?$_Task_impl@E@details@Concurrency@@UAE@XZ @ 0x10138390 (--1-$_Task_impl@E@details@Concurrency@@UAE@XZ.c)
 *     ??1?$_Task_impl@J@details@Concurrency@@UAE@XZ @ 0x101383D7 (--1-$_Task_impl@J@details@Concurrency@@UAE@XZ.c)
 *     ??1?$_Task_impl@_N@details@Concurrency@@UAE@XZ @ 0x1013841E (--1-$_Task_impl@_N@details@Concurrency@@UAE@XZ.c)
 * Callees:
 *     ?_DeregisterCallback@_CancellationTokenState@details@pplx@@QAEXPAV_CancellationTokenRegistration@23@@Z @ 0x1013B220 (-_DeregisterCallback@_CancellationTokenState@details@pplx@@QAEXPAV_CancellationTokenRegistration.c)
 *     ?_Release@_RefCounterBase@details@pplx@@QAEJXZ @ 0x1013BA73 (-_Release@_RefCounterBase@details@pplx@@QAEJXZ.c)
 */

void __thiscall Concurrency::details::_Task_impl_base::_DeregisterCancellation(
        pplx::details::_CancellationTokenState **this)
{
  if ( this[16] )
  {
    pplx::details::_CancellationTokenState::_DeregisterCallback(this[15], this[16]);
    pplx::details::_RefCounterBase::_Release(this[16]);
    this[16] = 0;
  }
}
