/*
 * XREFs of ??1event_impl@details@pplx@@QAE@XZ @ 0x1014079C
 * Callers:
 *     ??0_CancellationTokenState@details@pplx@@QAE@XZ @ 0x10137D02 (--0_CancellationTokenState@details@pplx@@QAE@XZ.c)
 *     ??0_Task_impl_base@details@Concurrency@@QAE@PAV_CancellationTokenState@1pplx@@Uscheduler_ptr@2@@Z @ 0x10137D74 (--0_Task_impl_base@details@Concurrency@@QAE@PAV_CancellationTokenState@1pplx@@Uscheduler_ptr@2@@.c)
 * Callees:
 *     <none>
 */

void __thiscall pplx::details::event_impl::~event_impl(HANDLE *this)
{
  CloseHandle(*this);
}
