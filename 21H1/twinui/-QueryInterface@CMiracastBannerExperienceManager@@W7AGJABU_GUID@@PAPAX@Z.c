/*
 * XREFs of ?QueryInterface@CMiracastBannerExperienceManager@@W7AGJABU_GUID@@PAPAX@Z @ 0x1015B440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMiracastBannerExperienceManager::QueryInterface(int a1, int a2, int a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IMiracastBannerExperienceManager,IImmersiveRawInputMouseNotification,IImmersiveRawInputTouchNotification,IImmersiveMonitorNotification,Windows::Foundation::IClosable>::QueryInterface(
           a1 - 8,
           a2,
           a3);
}
