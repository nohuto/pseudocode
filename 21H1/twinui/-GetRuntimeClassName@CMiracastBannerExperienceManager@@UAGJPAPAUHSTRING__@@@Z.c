/*
 * XREFs of ?GetRuntimeClassName@CMiracastBannerExperienceManager@@UAGJPAPAUHSTRING__@@@Z @ 0x10244510
 * Callers:
 *     ?GetRuntimeClassName@CMiracastBannerExperienceManager@@WBE@AGJPAPAUHSTRING__@@@Z @ 0x1015B400 (-GetRuntimeClassName@CMiracastBannerExperienceManager@@WBE@AGJPAPAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CMiracastBannerExperienceManager::GetRuntimeClassName(
        CMiracastBannerExperienceManager *this,
        HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.Internal.Shell.Experience.MiracastBannerExperienceManager", 0x41u, string);
}
