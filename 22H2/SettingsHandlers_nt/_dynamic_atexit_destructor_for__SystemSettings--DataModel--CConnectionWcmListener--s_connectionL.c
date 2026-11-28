/*
 * XREFs of _dynamic_atexit_destructor_for__SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener__ @ 0x1802441C0
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAll@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@QEAAXXZ @ 0x1800A05D0 (-RemoveAll@-$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V-$CElementTraits@W4_WCM_MEDI.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

int dynamic_atexit_destructor_for__SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener__()
{
  ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::RemoveAll((__int64)&qword_18033DC18);
  DeleteCriticalSection(&stru_18033DBF0);
  if ( qword_18033DBE8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18033DBE8 + 16LL))(qword_18033DBE8);
  return SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)&SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener);
}
