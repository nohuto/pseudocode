/*
 * XREFs of ??1?$lock_guard@Vmutex@std@@@std@@QEAA@XZ @ 0x18004B174
 * Callers:
 *     _Concurrency::details::_CancellationTokenState::_RegisterCallback_::_1_::dtor$0 @ 0x18022FD3D (_Concurrency--details--_CancellationTokenState--_RegisterCallback_--_1_--dtor$0.c)
 *     _Concurrency::details::_CancellationTokenState::_DeregisterCallback_::_1_::dtor$0 @ 0x18022FD4F (_Concurrency--details--_CancellationTokenState--_DeregisterCallback_--_1_--dtor$0.c)
 *     _Concurrency::details::_Task_impl_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_CancelAndRunContinuations_::_1_::dtor$0 @ 0x180230570 (_Concurrency--details--_Task_impl_wil--cloud_store_data_Windows--Data--Input--RadialControllerSe.c)
 *     _Concurrency::task_completion_event_unsigned_char_::_RegisterTask_::_1_::dtor$0 @ 0x180238BCA (_Concurrency--task_completion_event_unsigned_char_--_RegisterTask_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall std::lock_guard<std::mutex>::~lock_guard<std::mutex>(_Mtx_t *a1)
{
  int v1; // eax

  v1 = _Mtx_unlock(*a1);
  if ( v1 )
    std::_Throw_C_error(v1);
}
