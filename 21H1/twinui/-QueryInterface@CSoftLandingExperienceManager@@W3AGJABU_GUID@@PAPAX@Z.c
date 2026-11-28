/*
 * XREFs of ?QueryInterface@CSoftLandingExperienceManager@@W3AGJABU_GUID@@PAPAX@Z @ 0x1015B720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CSoftLandingExperienceManager::QueryInterface(int a1, _DWORD *a2, _DWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IImmersiveRawInputMouseNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,IImmersiveRawInputKeyboardNotification,Windows::Internal::Shell::Experience::ISoftLandingExperienceManager,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable>::QueryInterface(
           (CFileExtensionVector *)(a1 - 4),
           a2,
           a3);
}
