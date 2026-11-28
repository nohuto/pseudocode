/*
 * XREFs of ?QueryInterface@CHostExperienceManager@@W3AGJABU_GUID@@PAPAX@Z @ 0x1015B080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CHostExperienceManager::QueryInterface(int a1, int a2, int a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IHostExperienceManager,Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::QueryInterface(
           (CFileExtensionVector *)(a1 - 4),
           a2,
           a3);
}
