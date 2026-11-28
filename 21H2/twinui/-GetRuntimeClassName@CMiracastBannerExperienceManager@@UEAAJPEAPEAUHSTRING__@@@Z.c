/*
 * XREFs of ?GetRuntimeClassName@CMiracastBannerExperienceManager@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180208870
 * Callers:
 *     ?GetRuntimeClassName@CMiracastBannerExperienceManager@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800EEE50 (-GetRuntimeClassName@CMiracastBannerExperienceManager@@WCI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMiracastBannerExperienceManager::GetRuntimeClassName(
        CMiracastBannerExperienceManager *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Internal.Shell.Experience.MiracastBannerExperienceManager", 0x41u, a2);
}
