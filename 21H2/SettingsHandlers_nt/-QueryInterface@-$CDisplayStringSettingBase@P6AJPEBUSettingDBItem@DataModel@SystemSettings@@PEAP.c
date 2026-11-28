/*
 * XREFs of ?QueryInterface@?$CDisplayStringSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180019380
 * Callers:
 *     ?QueryInterface@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800189A0 (-QueryInterface@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@W7EAAJAEBU_GUID.c)
 *     ?QueryInterface@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180018CA0 (-QueryInterface@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@WBA@EAAJAEBU_GUID@@PEA.c)
 *     ?QueryInterface@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180018D40 (-QueryInterface@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@WBI@EAAJAEBU_GUID@@PEA.c)
 *     ?QueryInterface@CBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180018F80 (-QueryInterface@CBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@WCA@EAAJAEBU_GUID@@PEA.c)
 *     ?QueryInterface@CBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180019390 (-QueryInterface@CBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@WCI@EAAJAEBU_GUID@@PEA.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SystemSettings::DataModel::CDisplayStringSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::QueryInterface(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::ISettingItem,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>::QueryInterface(
           a1,
           a2,
           a3);
}
