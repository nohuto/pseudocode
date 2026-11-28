/*
 * XREFs of _dynamic_initializer_for__SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener__ @ 0x180005B70
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateRehashThresholds@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@AEAAXXZ @ 0x1800A0F8C (-UpdateRehashThresholds@-$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V-$CElementTrait.c)
 */

int dynamic_initializer_for__SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener__()
{
  InitializeCriticalSectionEx(&stru_18033DB60, 0, 0);
  dword_18033DB88 = 0;
  InitializeCriticalSectionEx(&stru_18033DB90, 0, 0);
  qword_18033DBB8 = 0LL;
  qword_18033DBC8 = 0LL;
  qword_18033DBE8 = 0LL;
  qword_18033DB50 = (__int64)&qword_18033DB48;
  qword_18033DB48 = (__int64)&qword_18033DB48;
  SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener = &SystemSettings::DataModel::CConnectionWcmListener::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>'};
  qword_18033DBD8 = (__int64)&SystemSettings::DataModel::CConnectionWcmListener::`vftable'{for `IWcmListenerEvents'};
  qword_18033DBE0 = (__int64)&SystemSettings::DataModel::CConnectionWcmListener::`vftable'{for `IWcmTetheringEvents'};
  byte_18033DBC0 = 0;
  dword_18033DBD0 = -2147418113;
  InitializeCriticalSectionEx(&stru_18033DBF0, 0, 0);
  qword_18033DC18 = 0LL;
  qword_18033DC20 = 0LL;
  qword_18033DC40 = 0LL;
  dword_18033DC48 = 0;
  dword_18033DC2C = LODWORD(FLOAT_0_75);
  xmmword_18033DC50 = 0LL;
  dword_18033DC30 = LODWORD(FLOAT_0_25);
  dword_18033DC34 = LODWORD(FLOAT_2_25);
  dword_18033DC28 = 17;
  qword_18033DC38 = 0xFFFFFFFFLL;
  dword_18033DC4C = 10;
  ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::UpdateRehashThresholds(&qword_18033DC18);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener__);
}
