/*
 * XREFs of ?QueryInterface@CTrayMtcUvcFlyoutExperienceManager@@W3AGJABU_GUID@@PAPAX@Z @ 0x1015B670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CTrayMtcUvcFlyoutExperienceManager::QueryInterface(int a1, int a2, int a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ITrayMtcUvcFlyoutExperienceManager,Windows::Foundation::IClosable>::QueryInterface(
           a1 - 4,
           a2,
           a3);
}
