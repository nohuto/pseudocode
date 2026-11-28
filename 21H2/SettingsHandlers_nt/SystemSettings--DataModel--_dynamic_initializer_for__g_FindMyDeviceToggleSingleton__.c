/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_FindMyDeviceToggleSingleton__ @ 0x180008500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_FindMyDeviceToggleSingleton__()
{
  InitializeCriticalSectionEx(&stru_180342CB0, 0, 0);
  dword_180342CD8 = 0;
  InitializeCriticalSectionEx(&stru_180342CE0, 0, 0);
  qword_180342D08 = 0LL;
  qword_180342D18 = 0LL;
  qword_180342CA0 = (__int64)&qword_180342C98;
  qword_180342C98 = (__int64)&qword_180342C98;
  SystemSettings::DataModel::g_FindMyDeviceToggleSingleton = &SystemSettings::DataModel::CLocationSyncEnabledSingleton::`vftable';
  byte_180342D10 = 0;
  dword_180342D20 = -2147418113;
  qword_180342D30 = (__int64)L"{BFA794E4-F964-4FDB-90F6-51056BFE4B44}";
  byte_180342D38 = 0;
  if ( !(unsigned int)_o__wcsicmp(L"{BFA794E4-F964-4FDB-90F6-51056BFE4B44}", L"{BFA794E4-F964-4FDB-90F6-51056BFE4B44}") )
    RtlSubscribeWnfStateChangeNotification(
      &SubscriptionHandle,
      WNF_SHEL_SETTINGS_CHANGED,
      0,
      SystemSettings::DataModel::FindMyDeviceLocationSyncStateSingletonWnfCallback,
      &SystemSettings::DataModel::g_FindMyDeviceToggleSingleton,
      0LL,
      0,
      0);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_FindMyDeviceToggleSingleton__);
}
