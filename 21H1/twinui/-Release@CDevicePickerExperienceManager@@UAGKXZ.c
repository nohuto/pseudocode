/*
 * XREFs of ?Release@CDevicePickerExperienceManager@@UAGKXZ @ 0x10247550
 * Callers:
 *     ?Release@CDevicePickerExperienceManager@@W3AGKXZ @ 0x1015B5E0 (-Release@CDevicePickerExperienceManager@@W3AGKXZ.c)
 *     ?Release@CDevicePickerExperienceManager@@W7AGKXZ @ 0x1015B5F0 (-Release@CDevicePickerExperienceManager@@W7AGKXZ.c)
 *     ?Release@CDevicePickerExperienceManager@@WM@AGKXZ @ 0x1015B600 (-Release@CDevicePickerExperienceManager@@WM@AGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CDevicePickerExperienceManager::Release(volatile signed __int32 *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IDevicePickerExperienceManager,ILightDismissNotification,Windows::Foundation::IClosable>::Release(this);
}
