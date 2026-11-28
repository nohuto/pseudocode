/*
 * XREFs of ?GetRuntimeClassName@CTestExperienceManager@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180224AC0
 * Callers:
 *     ?GetRuntimeClassName@CTestExperienceManager@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800ED500 (-GetRuntimeClassName@CTestExperienceManager@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTestExperienceManager::GetRuntimeClassName(CTestExperienceManager *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Internal.Shell.Experience.TestExperienceManager", 0x37u, a2);
}
