/*
 * XREFs of ?DisableManagement@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBG@Z @ 0x18014275C
 * Callers:
 *     ?s_DeviceManagementWorker@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@KAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x180142690 (-s_DeviceManagementWorker@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@KAXP.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180013F40 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAUHWND__@@PEBG@Z @ 0x180073FEC (--$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@-$ShellExecuteProcess@.c)
 *     ?ExecuteAdminComObject@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGAEBU_GUID@@2PEAPEAX@Z @ 0x18013C890 (-ExecuteAdminComObject@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGAEBU_GUID@@2PEAPEAX@Z.c)
 *     ??$_Notify@V_lambda_52f6ad0a0bc035f608f9a4c46ec2952c_@@@?$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_52f6ad0a0bc035f608f9a4c46ec2952c_@@@Z @ 0x1801450AC (--$_Notify@V_lambda_52f6ad0a0bc035f608f9a4c46ec2952c_@@@-$CSingletonHelper@UCorpDeviceNotificati.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18022BCD0 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::DisableManagement(
        const unsigned __int16 *a1)
{
  DWORD v2; // eax
  int v3; // eax
  int v4; // ebx
  wil::details::runtime_init_wrapper *v5; // rcx
  int v6; // edi
  SystemSettings::DataModel *ForegroundWindow; // rax
  int v8; // eax
  wil::details::runtime_init_wrapper *v9; // rcx
  int v10; // eax
  struct _GUID v12; // [rsp+30h] [rbp-D0h] BYREF
  char v13; // [rsp+41h] [rbp-BFh]
  wchar_t Buffer[2048]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1068h] [rbp+F68h]

  *(_QWORD *)&v12.Data1 = 0x100000004LL;
  *(_QWORD *)v12.Data4 = &v12;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::_Notify<_lambda_52f6ad0a0bc035f608f9a4c46ec2952c_>(
    &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
    v12.Data4);
  v13 = 1;
  v2 = `IsPPIEdition'::`2'::s_dwProductType;
  if ( !`IsPPIEdition'::`2'::s_dwProductType )
  {
    GetProductInfo(0xAu, 0, 0, 0, &`IsPPIEdition'::`2'::s_dwProductType);
    v2 = 0;
    `IsPPIEdition'::`2'::s_dwProductType = 0;
  }
  if ( v2 == 119 )
  {
    v10 = StringCchPrintfW(Buffer, 2048LL, L"CorpDeviceDisable %s", a1);
    v6 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6B6,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)v10);
      goto LABEL_19;
    }
    v6 = SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::ExecuteFlowAndWait<SystemSettings::DataModel::Details::AdminFlowTraits>(
           0LL,
           (const WCHAR *)Buffer);
  }
  else
  {
    v3 = RoInitialize(1LL);
    v4 = v3;
    *(_DWORD *)v12.Data4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6A9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)v3);
      v6 = v4;
LABEL_9:
      if ( v4 >= 0 )
        RoUninitialize(v5);
      goto LABEL_19;
    }
    *(_QWORD *)&v12.Data1 = 0LL;
    ForegroundWindow = (SystemSettings::DataModel *)GetForegroundWindow();
    v8 = SystemSettings::DataModel::ExecuteAdminComObject(
           ForegroundWindow,
           (const WCHAR *)&stru_1802C1118,
           &GUID_e0ba3bf5_25ef_459f_9ee0_855fd3666692,
           &GUID_6c69a927_921c_4d37_a8cb_9f1d8dbdbab2,
           &v12);
    v6 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6AC,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)v8);
      v5 = *(wil::details::runtime_init_wrapper **)&v12.Data1;
      if ( *(_QWORD *)&v12.Data1 )
      {
        *(_QWORD *)&v12.Data1 = 0LL;
        (*(void (__fastcall **)(wil::details::runtime_init_wrapper *))(*(_QWORD *)v5 + 16LL))(v5);
      }
      goto LABEL_9;
    }
    v6 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *))(**(_QWORD **)&v12.Data1 + 32LL))(
           *(_QWORD *)&v12.Data1,
           a1);
    v9 = *(wil::details::runtime_init_wrapper **)&v12.Data1;
    if ( *(_QWORD *)&v12.Data1 )
    {
      *(_QWORD *)&v12.Data1 = 0LL;
      (*(void (__fastcall **)(wil::details::runtime_init_wrapper *))(*(_QWORD *)v9 + 16LL))(v9);
    }
    RoUninitialize(v9);
  }
  if ( v6 >= 0 )
  {
    v12.Data1 = 0;
    *(_DWORD *)&v12.Data2 = 4;
    *(_QWORD *)v12.Data4 = &v12;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::_Notify<_lambda_52f6ad0a0bc035f608f9a4c46ec2952c_>(
      &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
      v12.Data4);
  }
LABEL_19:
  *(_QWORD *)&v12.Data1 = 4LL;
  *(_QWORD *)v12.Data4 = &v12;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::_Notify<_lambda_52f6ad0a0bc035f608f9a4c46ec2952c_>(
    &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
    v12.Data4);
  return (unsigned int)v6;
}
