/*
 * XREFs of ?remove_Dismissed@CMiracastBannerExperienceManager@@UEAAJUEventRegistrationToken@@@Z @ 0x18020AA60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMiracastBannerExperienceManager::remove_Dismissed(
        RTL_SRWLOCK *this,
        struct EventRegistrationToken a2)
{
  return Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
           this + 13,
           (struct IUnknown *)a2.value);
}
