/*
 * XREFs of _Concurrency::details::_Task_impl_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_CancelAndRunContinuations_::_1_::dtor$0 @ 0x18022EFD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Concurrency::details::_Task_impl_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_CancelAndRunContinuations_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  std::lock_guard<std::mutex>::~lock_guard<std::mutex>((_Mtx_t *)(a2 + 32));
}
