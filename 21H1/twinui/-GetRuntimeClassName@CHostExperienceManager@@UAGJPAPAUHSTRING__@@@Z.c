/*
 * XREFs of ?GetRuntimeClassName@CHostExperienceManager@@UAGJPAPAUHSTRING__@@@Z @ 0x10241B10
 * Callers:
 *     ?GetRuntimeClassName@CHostExperienceManager@@W7AGJPAPAUHSTRING__@@@Z @ 0x1015B050 (-GetRuntimeClassName@CHostExperienceManager@@W7AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CHostExperienceManager@@WBA@AGJPAPAUHSTRING__@@@Z @ 0x1015B060 (-GetRuntimeClassName@CHostExperienceManager@@WBA@AGJPAPAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CHostExperienceManager::GetRuntimeClassName(CHostExperienceManager *this, HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.Internal.Shell.Experience.HostExperienceManager", 0x37u, string);
}
