/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyCustomPeripheralMasterStateSingleton__ @ 0x180005E70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyCustomPeripheralMasterStateSingleton__()
{
  InitializeCriticalSectionEx(&stru_18033FE40, 0, 0);
  dword_18033FE68 = 0;
  InitializeCriticalSectionEx(&stru_18033FE70, 0, 0);
  qword_18033FE98 = 0LL;
  qword_18033FEA8 = 0LL;
  qword_18033FE30 = (__int64)&qword_18033FE28;
  qword_18033FE28 = (__int64)&qword_18033FE28;
  SystemSettings::DataModel::g_PrivacyCustomPeripheralMasterStateSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  byte_18033FEA0 = 0;
  dword_18033FEB0 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_PrivacyCustomPeripheralMasterStateSingleton__);
}
