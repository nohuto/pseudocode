/*
 * XREFs of ?get_IsApplicable@CRegionAdvancedPageLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800D4F30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CRegionAdvancedPageLinkSetting::get_IsApplicable(
        SystemSettings::DataModel::CRegionAdvancedPageLinkSetting *this,
        bool *a2)
{
  *a2 = (unsigned int)NlsCheckPolicy(L"HideLocaleSelectAndCustomize", 256LL) == 0;
  return 0LL;
}
