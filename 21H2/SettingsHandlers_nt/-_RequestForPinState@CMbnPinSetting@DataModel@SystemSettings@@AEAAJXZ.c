/*
 * XREFs of ?_RequestForPinState@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180097150
 * Callers:
 *     ?HandleNotification@CMbnPinSetting@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x180096260 (-HandleNotification@CMbnPinSetting@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@.c)
 *     ?get_IsApplicable@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180096310 (-get_IsApplicable@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?HandleNotification@CMbnPinSetting@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@@Z @ 0x180096380 (-HandleNotification@CMbnPinSetting@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@@Z.c)
 *     ?GetProperty@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800969F0 (-GetProperty@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180017D24 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800A07E8 (-GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUW.c)
 *     ?GetMbnInterface@@YAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z @ 0x1800A3824 (-GetMbnInterface@@YAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CMbnPinSetting::_RequestForPinState(
        SystemSettings::DataModel::CMbnPinSetting *this)
{
  int WcmProperties; // edi
  struct IMbnInterface *v3; // rcx
  int v4; // ebx
  __int64 v5; // rdi
  _QWORD *v6; // r14
  __int64 v7; // rcx
  __int64 v8; // rax
  int v9; // ecx
  bool v10; // zf
  int v11; // eax
  int v13; // [rsp+20h] [rbp-E0h] BYREF
  struct IMbnInterface *v14; // [rsp+28h] [rbp-D8h] BYREF
  int v15; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v16; // [rsp+38h] [rbp-C8h] BYREF
  GUID rguid; // [rsp+40h] [rbp-C0h] BYREF

  WcmProperties = SystemSettings::DataModel::CConnectionWcmListener::GetWcmProperties(
                    *((_QWORD *)this + 36),
                    3LL,
                    &rguid);
  if ( WcmProperties < 0 )
    return (unsigned int)WcmProperties;
  v14 = 0LL;
  WcmProperties = GetMbnInterface(&rguid, &v14);
  if ( WcmProperties < 0 )
    goto LABEL_31;
  v3 = v14;
  if ( !v14 )
    goto LABEL_32;
  v4 = 0;
  v16 = 0LL;
  WcmProperties = ((__int64 (__fastcall *)(struct IMbnInterface *, int *))v14->lpVtbl->GetReadyState)(v14, &v15);
  if ( v15 == 7 )
  {
    v4 = 2;
  }
  else if ( v15 == 1 || v15 == 6 )
  {
    v4 = 1;
  }
  if ( WcmProperties >= 0 )
  {
    WcmProperties = ((__int64 (__fastcall *)(struct IMbnInterface *, GUID *, __int64 *))v14->lpVtbl->QueryInterface)(
                      v14,
                      &GUID_dcbbbab6_2005_4bbb_aaee_338e368af6fa,
                      &v16);
    if ( WcmProperties >= 0 )
    {
      v5 = v16;
      v6 = (_QWORD *)((char *)this + 296);
      v7 = *((_QWORD *)this + 37);
      if ( v7 )
      {
        *v6 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      WcmProperties = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v5 + 32LL))(
                        v5,
                        2LL,
                        (char *)this + 296);
      if ( WcmProperties < 0 )
      {
        *((_BYTE *)this + 312) = 0;
      }
      else
      {
        WcmProperties = (*(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)*v6 + 56LL))(*v6, &v13);
        if ( WcmProperties >= 0 )
        {
          *((_BYTE *)this + 280) = 0;
          v8 = *((_QWORD *)this + 19);
          if ( v4 == *(_DWORD *)(v8 + 24) )
          {
            v9 = *(_DWORD *)(v8 + 28);
            if ( (unsigned int)(v9 - 1) <= 1 )
            {
              v10 = v13 == 1;
LABEL_20:
              if ( v10 )
                *((_BYTE *)this + 280) = 1;
              goto LABEL_22;
            }
            if ( !v9 )
            {
              v10 = v13 == 2;
              goto LABEL_20;
            }
          }
LABEL_22:
          SystemSettings::DataModel::CSettingBase::OnValueChanged(
            (SystemSettings::DataModel::CMbnPinSetting *)((char *)this + 64),
            L"Description");
          SystemSettings::DataModel::CSettingBase::OnValueChanged(
            (SystemSettings::DataModel::CMbnPinSetting *)((char *)this + 64),
            L"IsApplicable");
          SystemSettings::DataModel::CSettingBase::OnValueChanged(
            (SystemSettings::DataModel::CMbnPinSetting *)((char *)this + 64),
            L"ActionDescription");
          v11 = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v6 + 48LL))(*v6, (char *)this + 424);
          if ( *((_DWORD *)this + 106) >= 0x11u )
            *((_DWORD *)this + 106) = 16;
          if ( v11 >= 0
            && ((*(int (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v6 + 40LL))(*v6, (char *)this + 428) < 0
             || *((_DWORD *)this + 107) >= 0x11u) )
          {
            *((_DWORD *)this + 107) = 4;
          }
        }
      }
    }
  }
  if ( v16 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
LABEL_31:
  v3 = v14;
LABEL_32:
  if ( v3 )
    ((void (__fastcall *)(struct IMbnInterface *))v3->lpVtbl->Release)(v3);
  return (unsigned int)WcmProperties;
}
