/*
 * XREFs of ?GetRuntimeClassName@CTestExperienceManager@@UAGJPAPAUHSTRING__@@@Z @ 0x10241EF0
 * Callers:
 *     ?GetRuntimeClassName@CTestExperienceManager@@W7AGJPAPAUHSTRING__@@@Z @ 0x1015B180 (-GetRuntimeClassName@CTestExperienceManager@@W7AGJPAPAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CTestExperienceManager::GetRuntimeClassName(CTestExperienceManager *this, HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.Internal.Shell.Experience.TestExperienceManager", 0x37u, string);
}
