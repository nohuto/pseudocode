/*
 * XREFs of ??0event_impl@details@pplx@@QAE@XZ @ 0x10140721
 * Callers:
 *     ??0_CancellationTokenState@details@pplx@@QAE@XZ @ 0x10137D02 (--0_CancellationTokenState@details@pplx@@QAE@XZ.c)
 *     ??0_Task_impl_base@details@Concurrency@@QAE@PAV_CancellationTokenState@1pplx@@Uscheduler_ptr@2@@Z @ 0x10137D74 (--0_Task_impl_base@details@Concurrency@@QAE@PAV_CancellationTokenState@1pplx@@Uscheduler_ptr@2@@.c)
 *     ?_DeregisterCallback@_CancellationTokenState@details@pplx@@QAEXPAV_CancellationTokenRegistration@23@@Z @ 0x1013B220 (-_DeregisterCallback@_CancellationTokenState@details@pplx@@QAEXPAV_CancellationTokenRegistration.c)
 * Callees:
 *     <none>
 */

pplx::details::event_impl *__thiscall pplx::details::event_impl::event_impl(pplx::details::event_impl *this)
{
  HANDLE Event; // eax

  Event = CreateEventExW(0, 0, 1u, 0x1F0003u);
  *(_DWORD *)this = Event;
  if ( Event )
    ResetEvent(Event);
  return this;
}
