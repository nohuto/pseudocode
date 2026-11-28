/*
 * XREFs of ?GetIids@CDevicePickerExperienceManager@@WM@AGJPAKPAPAU_GUID@@@Z @ 0x1015B550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDevicePickerExperienceManager::GetIids(int a1, int a2, int a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IDevicePickerExperienceManager,ILightDismissNotification,Windows::Foundation::IClosable>::GetIids(
           a1 - 12,
           a2,
           a3);
}
