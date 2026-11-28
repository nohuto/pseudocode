/*
 * XREFs of ?GetRuntimeClassName@CExpansionExperienceManager@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802055F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExpansionExperienceManager::GetRuntimeClassName(CExpansionExperienceManager *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Internal.Shell.Experience.ExpansionExperienceManager", 0x3Cu, a2);
}
