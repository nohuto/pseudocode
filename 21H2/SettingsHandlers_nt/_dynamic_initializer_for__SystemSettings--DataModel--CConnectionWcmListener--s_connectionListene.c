/*
 * XREFs of _dynamic_initializer_for__SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener__ @ 0x180005B70
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateRehashThresholds@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@AEAAXXZ @ 0x1800A1D6C (-UpdateRehashThresholds@-$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V-$CElementTrait.c)
 */

int dynamic_initializer_for__SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener__()
{
  InitializeCriticalSectionEx(&stru_18033FB60, 0, 0);
  dword_18033FB88 = 0;
  InitializeCriticalSectionEx(&stru_18033FB90, 0, 0);
  qword_18033FBB8 = 0LL;
  qword_18033FBC8 = 0LL;
  qword_18033FBE8 = 0LL;
  qword_18033FB50 = (__int64)&qword_18033FB48;
  qword_18033FB48 = (__int64)&qword_18033FB48;
  SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener = &SystemSettings::DataModel::CConnectionWcmListener::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>'};
  qword_18033FBD8 = (__int64)&SystemSettings::DataModel::CConnectionWcmListener::`vftable'{for `IWcmListenerEvents'};
  qword_18033FBE0 = (__int64)&SystemSettings::DataModel::CConnectionWcmListener::`vftable'{for `IWcmTetheringEvents'};
  byte_18033FBC0 = 0;
  dword_18033FBD0 = -2147418113;
  InitializeCriticalSectionEx(&stru_18033FBF0, 0, 0);
  qword_18033FC18 = 0LL;
  qword_18033FC20 = 0LL;
  qword_18033FC40 = 0LL;
  dword_18033FC48 = 0;
  dword_18033FC2C = LODWORD(FLOAT_0_75);
  xmmword_18033FC50 = 0LL;
  dword_18033FC30 = LODWORD(FLOAT_0_25);
  dword_18033FC34 = LODWORD(FLOAT_2_25);
  dword_18033FC28 = 17;
  qword_18033FC38 = 0xFFFFFFFFLL;
  dword_18033FC4C = 10;
  ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::UpdateRehashThresholds(&qword_18033FC18);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener__);
}
