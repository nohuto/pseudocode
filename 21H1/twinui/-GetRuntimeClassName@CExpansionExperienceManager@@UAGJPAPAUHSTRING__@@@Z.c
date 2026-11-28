/*
 * XREFs of ?GetRuntimeClassName@CExpansionExperienceManager@@UAGJPAPAUHSTRING__@@@Z @ 0x10257560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CExpansionExperienceManager::GetRuntimeClassName(CExpansionExperienceManager *this, HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.Internal.Shell.Experience.ExpansionExperienceManager", 0x3Cu, string);
}
