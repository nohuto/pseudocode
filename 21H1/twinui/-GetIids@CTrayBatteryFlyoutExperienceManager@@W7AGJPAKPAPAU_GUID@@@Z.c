/*
 * XREFs of ?GetIids@CTrayBatteryFlyoutExperienceManager@@W7AGJPAKPAPAU_GUID@@@Z @ 0x1015B240
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CTrayBatteryFlyoutExperienceManager::GetIids(int a1, int a2, int a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ITrayBatteryFlyoutExperienceManager,Windows::Foundation::IClosable>::GetIids(
           a1 - 8,
           a2,
           a3);
}
