/*
 * XREFs of ?GetRuntimeClassName@CSoftLandingExperienceManager@@UAGJPAPAUHSTRING__@@@Z @ 0x10248ED0
 * Callers:
 *     ?GetRuntimeClassName@CSoftLandingExperienceManager@@WBI@AGJPAPAUHSTRING__@@@Z @ 0x1015B6E0 (-GetRuntimeClassName@CSoftLandingExperienceManager@@WBI@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CSoftLandingExperienceManager@@WCA@AGJPAPAUHSTRING__@@@Z @ 0x1015B6F0 (-GetRuntimeClassName@CSoftLandingExperienceManager@@WCA@AGJPAPAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CSoftLandingExperienceManager::GetRuntimeClassName(
        CSoftLandingExperienceManager *this,
        HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.Internal.Shell.Experience.SoftLandingExperienceManager", 0x3Eu, string);
}
