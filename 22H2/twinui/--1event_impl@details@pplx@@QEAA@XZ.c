/*
 * XREFs of ??1event_impl@details@pplx@@QEAA@XZ @ 0x18027334C
 * Callers:
 *     _pplx::details::_CancellationTokenState::_CancellationTokenState_::_1_::dtor$1 @ 0x1800F5153 (_pplx--details--_CancellationTokenState--_CancellationTokenState_--_1_--dtor$1.c)
 *     _Concurrency::details::_Task_impl_base::_Task_impl_base_::_1_::dtor$1 @ 0x18020C9E9 (_Concurrency--details--_Task_impl_base--_Task_impl_base_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall pplx::details::event_impl::~event_impl(HANDLE *this)
{
  CloseHandle(*this);
}
