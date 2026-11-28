/*
 * XREFs of ?QueryInterface@CTrayMtcUvcFlyoutExperienceManager@@W7AGJABU_GUID@@PAPAX@Z @ 0x1015B680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CTrayMtcUvcFlyoutExperienceManager::QueryInterface(int a1, int a2, int a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ITrayMtcUvcFlyoutExperienceManager,Windows::Foundation::IClosable>::QueryInterface(
           a1 - 8,
           a2,
           a3);
}
