/*
 * XREFs of ?QueryInterface@CTrayClockFlyoutExperienceManager@@W3AGJABU_GUID@@PAPAX@Z @ 0x1015B220
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CTrayClockFlyoutExperienceManager::QueryInterface(int a1, int a2, int a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ITrayClockFlyoutExperienceManager>::QueryInterface(
           a1 - 4,
           a2,
           a3);
}
