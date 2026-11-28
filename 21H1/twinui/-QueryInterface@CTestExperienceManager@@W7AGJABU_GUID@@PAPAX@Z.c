/*
 * XREFs of ?QueryInterface@CTestExperienceManager@@W7AGJABU_GUID@@PAPAX@Z @ 0x1015B1A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CTestExperienceManager::QueryInterface(int a1, int a2, int a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ITestExperienceManager,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::QueryInterface(
           a1 - 8,
           a2,
           a3);
}
