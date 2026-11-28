/*
 * XREFs of _dynamic_initializer_for__SystemSettings::DataModel::CNetworkSharingNotifier::s_networkSharingNotifier__ @ 0x1800059C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__SystemSettings::DataModel::CNetworkSharingNotifier::s_networkSharingNotifier__()
{
  InitializeCriticalSectionEx(&stru_18033F970, 0, 0);
  dword_18033F998 = 0;
  InitializeCriticalSectionEx(&stru_18033F9A0, 0, 0);
  qword_18033F9C8 = 0LL;
  qword_18033F9D8 = 0LL;
  qword_18033F960 = (__int64)&qword_18033F958;
  qword_18033F958 = (__int64)&qword_18033F958;
  SystemSettings::DataModel::CNetworkSharingNotifier::s_networkSharingNotifier = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  byte_18033F9D0 = 0;
  dword_18033F9E0 = -2147418113;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__SystemSettings::DataModel::CNetworkSharingNotifier::s_networkSharingNotifier__);
}
