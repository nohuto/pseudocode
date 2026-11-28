/*
 * XREFs of ?_RefreshApnProperties@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180098D1C
 * Callers:
 *     ?HandleNotification@CAccessPointListSetting@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x180097CA0 (-HandleNotification@CAccessPointListSetting@DataModel@SystemSettings@@UEAAXUListenerCallbackEven.c)
 *     ?get_IsApplicable@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180097CF0 (-get_IsApplicable@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180097D60 (-get_IsEnabled@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetValue@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180097DD0 (-GetValue@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetProperty@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180097EE0 (-GetProperty@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspe.c)
 *     ?GetPossibleValues@CAccessPointListSetting@DataModel@SystemSettings@@QEAAJPEAPEAUIInspectable@@@Z @ 0x180098838 (-GetPossibleValues@CAccessPointListSetting@DataModel@SystemSettings@@QEAAJPEAPEAUIInspectable@@@.c)
 * Callees:
 *     ?_BuildApnList@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJQEBG@Z @ 0x180098E7C (-_BuildApnList@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJQEBG@Z.c)
 *     ??1CMbnApiUtil@@QEAA@XZ @ 0x180099B88 (--1CMbnApiUtil@@QEAA@XZ.c)
 *     ?GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x18009FA08 (-GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUW.c)
 *     ?GetMbnInterface@@YAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z @ 0x1800A2A44 (-GetMbnInterface@@YAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z.c)
 *     ?GetConnectedAccessPointName@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1800A2B28 (-GetConnectedAccessPointName@@YAJAEBU_GUID@@PEAPEAG@Z.c)
 *     ?GetDefaultProfile@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAUWWAN_PROFILE@@@Z @ 0x1801ED314 (-GetDefaultProfile@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAUWWAN_PROFILE@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CAccessPointListSetting::_RefreshApnProperties(
        SystemSettings::DataModel::CAccessPointListSetting *this)
{
  struct _GUID *v2; // rsi
  int WcmProperties; // ebx
  void *v4; // rsi
  struct IMbnInterface *v5; // rcx
  LPVOID pv[3]; // [rsp+20h] [rbp-40h] BYREF
  _OWORD v8[2]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v9; // [rsp+58h] [rbp-8h]
  int v10; // [rsp+80h] [rbp+20h] BYREF
  struct IMbnInterface *v11; // [rsp+88h] [rbp+28h] BYREF

  *((_BYTE *)this + 248) = 1;
  v2 = (struct _GUID *)((char *)this + 272);
  WcmProperties = SystemSettings::DataModel::CConnectionWcmListener::GetWcmProperties(
                    *((_QWORD *)this + 33),
                    3LL,
                    (char *)this + 272);
  if ( WcmProperties < 0 )
    goto LABEL_16;
  v11 = 0LL;
  WcmProperties = GetMbnInterface(v2, &v11);
  if ( WcmProperties >= 0 )
  {
    WcmProperties = ((__int64 (__fastcall *)(struct IMbnInterface *, int *))v11->lpVtbl->GetReadyState)(v11, &v10);
    if ( WcmProperties >= 0 )
    {
      if ( ((v10 - 2) & 0xFFFFFFFA) != 0 || v10 == 3 )
      {
        memset(v8, 0, sizeof(v8));
        v9 = 0LL;
        WcmProperties = CMbnApiUtil::GetDefaultProfile(
                          (CMbnApiUtil *)v8,
                          v2,
                          (SystemSettings::DataModel::CAccessPointListSetting *)((char *)this + 888));
        if ( WcmProperties >= 0 )
        {
          *((_BYTE *)this + 250) = 1;
          pv[0] = 0LL;
          pv[1] = (LPVOID)-1LL;
          pv[2] = (LPVOID)-1LL;
          WcmProperties = GetConnectedAccessPointName(v2, (unsigned __int16 **)pv);
          v4 = pv[0];
          if ( WcmProperties >= 0 )
            WcmProperties = SystemSettings::DataModel::CAccessPointListSetting::_BuildApnList(
                              this,
                              (const unsigned __int16 *const)pv[0]);
          if ( v4 )
            CoTaskMemFree(v4);
        }
        CMbnApiUtil::~CMbnApiUtil((CMbnApiUtil *)v8);
      }
      else
      {
        *((_BYTE *)this + 248) = 0;
      }
    }
  }
  v5 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    ((void (__fastcall *)(struct IMbnInterface *))v5->lpVtbl->Release)(v5);
  }
  if ( WcmProperties < 0 )
LABEL_16:
    *((_BYTE *)this + 248) = 0;
  return (unsigned int)WcmProperties;
}
