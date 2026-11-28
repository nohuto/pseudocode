/*
 * XREFs of ?_Initialize@CMbnUnblockPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180097EC0
 * Callers:
 *     ?HandleNotification@CMbnUnblockPinSetting@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x180097B80 (-HandleNotification@CMbnUnblockPinSetting@DataModel@SystemSettings@@UEAAXUListenerCallbackEventD.c)
 *     ?get_IsApplicable@CMbnUnblockPinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180097C10 (-get_IsApplicable@CMbnUnblockPinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?HandleNotification@CMbnUnblockPinSetting@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@@Z @ 0x180097C50 (-HandleNotification@CMbnUnblockPinSetting@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18004A714 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     ?Register@?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18009CAA4 (-Register@-$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSett.c)
 *     ?GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800A07E8 (-GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUW.c)
 *     ?GetMbnInterface@@YAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z @ 0x1800A3824 (-GetMbnInterface@@YAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CMbnUnblockPinSetting::_Initialize(
        SystemSettings::DataModel::CMbnUnblockPinSetting *this)
{
  __int64 v2; // rcx
  int WcmProperties; // edi
  struct IMbnInterface *v4; // rcx
  int v6; // [rsp+40h] [rbp+8h] BYREF
  struct IMbnInterface *v7; // [rsp+48h] [rbp+10h] BYREF
  __int64 v8; // [rsp+50h] [rbp+18h]

  if ( !*((_BYTE *)this + 281) )
  {
    *((_BYTE *)this + 281) = 1;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(
      *((char **)this + 109),
      (__int64)this);
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::Register(
      v2,
      (char *)this + 32);
  }
  *((_BYTE *)this + 280) = 0;
  WcmProperties = SystemSettings::DataModel::CConnectionWcmListener::GetWcmProperties(
                    *((_QWORD *)this + 109),
                    3LL,
                    (char *)this + 288);
  if ( WcmProperties >= 0 )
  {
    v7 = 0LL;
    WcmProperties = GetMbnInterface((GUID *)this + 18, &v7);
    v4 = v7;
    if ( WcmProperties >= 0 && v7 )
    {
      v8 = 0LL;
      WcmProperties = ((__int64 (__fastcall *)(struct IMbnInterface *, int *))v7->lpVtbl->GetReadyState)(v7, &v6);
      if ( v6 == 7 )
        *((_BYTE *)this + 280) = 1;
      v4 = v7;
    }
    if ( v4 )
      ((void (__fastcall *)(struct IMbnInterface *))v4->lpVtbl->Release)(v4);
  }
  return (unsigned int)WcmProperties;
}
