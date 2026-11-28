/*
 * XREFs of ?_UpdatePreferredConnection@CConnectionWcmListener@DataModel@SystemSettings@@AEAAXXZ @ 0x1800A0B60
 * Callers:
 *     ?OnSingletonInit@CConnectionWcmListener@DataModel@SystemSettings@@MEAAJXZ @ 0x1800A0880 (-OnSingletonInit@CConnectionWcmListener@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?_SetConnectionName@CConnectionWcmListener@DataModel@SystemSettings@@AEAAXPEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800A0F7C (-_SetConnectionName@CConnectionWcmListener@DataModel@SystemSettings@@AEAAXPEAUWCM_INTERFACE_PROP.c)
 *     ?SetAt@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@QEAAPEAU__POSITION@@AEBW4_WCM_MEDIA_TYPE@@AEBUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800A1218 (-SetAt@-$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V-$CElementTraits@W4_WCM_MEDIA_TY.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CConnectionWcmListener::_UpdatePreferredConnection(
        SystemSettings::DataModel::CConnectionWcmListener *this)
{
  __int64 v2; // rcx
  SystemSettings::DataModel::CConnectionWcmListener *v3; // rcx
  _RTL_CRITICAL_SECTION *v4; // rbx
  _QWORD v6[2]; // [rsp+30h] [rbp-278h] BYREF
  _BYTE v7[16]; // [rsp+40h] [rbp-268h] BYREF
  _BYTE v8[576]; // [rsp+50h] [rbp-258h] BYREF
  ATL::CAtlException *v9; // [rsp+290h] [rbp-18h] BYREF

  v2 = *((_QWORD *)this + 23);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v2 + 56LL))(v2, v6);
    if ( (v6[0] != *(_QWORD *)&GUID_NULL.Data1 || v6[1] != *(_QWORD *)GUID_NULL.Data4)
      && (*(int (__fastcall **)(_QWORD, _QWORD *, _BYTE *))(**((_QWORD **)this + 23) + 80LL))(
           *((_QWORD *)this + 23),
           v6,
           v7) >= 0 )
    {
      SystemSettings::DataModel::CConnectionWcmListener::_SetConnectionName(v3, (struct WCM_INTERFACE_PROPERTIES *)v7);
      v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 192);
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 192));
      try
      {
        ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::SetAt(
          (char *)this + 232,
          v8,
          v7);
      }
      catch ( ATL::CAtlException *v9 )
      {
        v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 192);
      }
      if ( v4 )
        LeaveCriticalSection(v4);
    }
  }
}
