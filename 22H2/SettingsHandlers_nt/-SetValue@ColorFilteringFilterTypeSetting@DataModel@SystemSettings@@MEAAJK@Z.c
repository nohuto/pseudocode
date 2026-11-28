/*
 * XREFs of ?SetValue@ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x1800497B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetValue@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x180073A00 (-SetValue@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@MEAAJK@Z.c)
 *     ?ColorFilteringSettingsChanged@@YAJXZ @ 0x1801D4FE8 (-ColorFilteringSettingsChanged@@YAJXZ.c)
 *     ?UpdateTransferSettingsFilterType@ColorFilterHelper@ColorFiltering@@SAXI@Z @ 0x1801DABA8 (-UpdateTransferSettingsFilterType@ColorFilterHelper@ColorFiltering@@SAXI@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::ColorFilteringFilterTypeSetting::SetValue(
        SystemSettings::DataModel::ColorFilteringFilterTypeSetting *this,
        unsigned int a2)
{
  SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::SetValue(this, a2);
  ColorFiltering::ColorFilterHelper::UpdateTransferSettingsFilterType(a2);
  ColorFilteringSettingsChanged();
  return 0LL;
}
