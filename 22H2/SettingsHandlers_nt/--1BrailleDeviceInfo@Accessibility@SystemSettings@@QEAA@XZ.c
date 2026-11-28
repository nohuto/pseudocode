/*
 * XREFs of ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ @ 0x180027B90
 * Callers:
 *     _SystemSettings::Accessibility::CBrailleLogicSingleton::LoadDeviceFromRegistry_::_1_::dtor$5 @ 0x18022C910 (_SystemSettings--Accessibility--CBrailleLogicSingleton--LoadDeviceFromRegistry_--_1_--dtor$5.c)
 *     _SystemSettings::Accessibility::CBrailleLogicSingleton::UpdateConfigurationInRegistry_::_1_::dtor$1 @ 0x18022CBCF (_SystemSettings--Accessibility--CBrailleLogicSingleton--UpdateConfigurationInRegist_ea_18022CBCF.c)
 *     _SystemSettings::Accessibility::CBrailleInstalledDeviceSetting::GetProperty_::_1_::dtor$0 @ 0x18022CF62 (_SystemSettings--Accessibility--CBrailleInstalledDeviceSetting--GetProperty_--_1_--dtor$0.c)
 *     _SystemSettings::Accessibility::CBrailleAddDeviceSetting::Invoke_::_1_::dtor$4 @ 0x18022D019 (_SystemSettings--Accessibility--CBrailleAddDeviceSetting--Invoke_--_1_--dtor$4.c)
 *     _SystemSettings::Accessibility::CBrailleModifyDeviceSetting::SetProperty_::_1_::dtor$3 @ 0x18022D085 (_SystemSettings--Accessibility--CBrailleModifyDeviceSetting--SetProperty_--_1_--dtor$3.c)
 *     _SystemSettings::Accessibility::CBrailleModifyDeviceSetting::Invoke_::_1_::dtor$0 @ 0x18022D097 (_SystemSettings--Accessibility--CBrailleModifyDeviceSetting--Invoke_--_1_--dtor$0.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 */

void __fastcall SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo(char **this)
{
  std::wstring::~wstring(this + 12);
  std::wstring::~wstring(this + 8);
  std::wstring::~wstring(this + 4);
  std::wstring::~wstring(this);
}
