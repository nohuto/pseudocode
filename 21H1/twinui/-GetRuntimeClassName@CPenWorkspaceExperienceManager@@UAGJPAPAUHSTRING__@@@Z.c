/*
 * XREFs of ?GetRuntimeClassName@CPenWorkspaceExperienceManager@@UAGJPAPAUHSTRING__@@@Z @ 0x10250D90
 * Callers:
 *     ?GetRuntimeClassName@CPenWorkspaceExperienceManager@@WBE@AGJPAPAUHSTRING__@@@Z @ 0x1015BA80 (-GetRuntimeClassName@CPenWorkspaceExperienceManager@@WBE@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CPenWorkspaceExperienceManager@@WCE@AGJPAPAUHSTRING__@@@Z @ 0x1015BA90 (-GetRuntimeClassName@CPenWorkspaceExperienceManager@@WCE@AGJPAPAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CPenWorkspaceExperienceManager::GetRuntimeClassName(
        CPenWorkspaceExperienceManager *this,
        HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.Internal.Shell.Experience.PenWorkspaceExperienceManager", 0x3Fu, string);
}
