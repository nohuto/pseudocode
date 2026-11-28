/*
 * XREFs of ?Invoke@BitLockerActionSetting@Encryption@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180189C40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000EFF4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180017220 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ??1?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180109A28 (--1-$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?Destroy@?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180109B60 (-Destroy@-$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?Stop@?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180109DA0 (-Stop@-$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ?StartActivity@LaunchCplByNameActivity@HandlersBaseTelemetry@@QEAAXPEBG0@Z @ 0x180172130 (-StartActivity@LaunchCplByNameActivity@HandlersBaseTelemetry@@QEAAXPEBG0@Z.c)
 *     ?IsDeviceEncryptionSupported@BitLockerActionSetting@Encryption@SystemSettings@@AEAA_NXZ @ 0x180189F7C (-IsDeviceEncryptionSupported@BitLockerActionSetting@Encryption@SystemSettings@@AEAA_NXZ.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x18020CDBC (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     memset_0 @ 0x180228194 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Encryption::BitLockerActionSetting::Invoke(
        SystemSettings::Encryption::BitLockerActionSetting *this,
        HWND a2)
{
  SystemSettings::Encryption::BitLockerActionSetting *v3; // rcx
  const char *v4; // r9
  HMODULE Library; // rax
  bool v7; // bl
  __int64 *ppv; // rax
  HRESULT Instance; // eax
  unsigned __int32 v10; // ebx
  __int64 v11; // rdx
  DWORD v12; // edx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // [rsp+38h] [rbp-D0h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v17[4]; // [rsp+B8h] [rbp-50h] BYREF
  int v18; // [rsp+D8h] [rbp-30h]
  int *v19; // [rsp+E0h] [rbp-28h]
  int *v20; // [rsp+E8h] [rbp-20h]
  int v21; // [rsp+F0h] [rbp-18h] BYREF
  char v22; // [rsp+F4h] [rbp-14h]
  int v23; // [rsp+118h] [rbp+10h] BYREF
  const char *v24; // [rsp+120h] [rbp+18h]
  __int64 v25; // [rsp+128h] [rbp+20h]
  char v26; // [rsp+130h] [rbp+28h]
  __int64 v27; // [rsp+138h] [rbp+30h]
  _BYTE v28[144]; // [rsp+140h] [rbp+38h] BYREF
  __int64 v29; // [rsp+1D0h] [rbp+C8h]
  __int128 v30; // [rsp+1D8h] [rbp+D0h]
  __int64 v31; // [rsp+1E8h] [rbp+E0h]
  wil::details::in1diag3 *retaddr; // [rsp+210h] [rbp+108h]

  AllowSetForegroundWindow(0xFFFFFFFF);
  if ( IsOS(0x13u) && !SystemSettings::Encryption::BitLockerActionSetting::IsDeviceEncryptionSupported(v3) )
  {
    memset_0(&pExecInfo, 0, sizeof(pExecInfo));
    pExecInfo.cbSize = 112;
    pExecInfo.fMask = 1536;
    pExecInfo.hwnd = a2;
    pExecInfo.lpVerb = (LPCWSTR)L"open";
    pExecInfo.lpFile = (LPCWSTR)L"ms-windows-store://WindowsUpgrade?ocid=settings_activation_edition_upgrade";
    pExecInfo.nShow = 1;
    if ( !ShellExecuteExW(&pExecInfo) )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x47,
               (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\encryption\\bitlocker.cpp",
               v4);
    return 0LL;
  }
  Library = LoadLibraryExW(L"fvecpl.dll", 0LL, 0x802u);
  v7 = Library != 0LL;
  if ( Library )
    FreeLibrary(Library);
  if ( !v7 )
    MicrosoftTelemetryAssertTriggeredNoArgs();
  v17[1] = 0LL;
  v17[2] = v17;
  v17[3] = 0LL;
  v18 = 0;
  v19 = &v23;
  v20 = &v21;
  v21 = 0;
  v22 = 0;
  v26 = 0;
  v23 = 0;
  v24 = "LaunchCplByNameActivity";
  v25 = 0LL;
  v27 = 1LL;
  v29 = 0LL;
  memset_0(v28, 0, sizeof(v28));
  v30 = 0LL;
  v31 = 0LL;
  v17[0] = &HandlersBaseTelemetry::LaunchCplByNameActivity::`vftable';
  HandlersBaseTelemetry::LaunchCplByNameActivity::StartActivity(
    (HandlersBaseTelemetry::LaunchCplByNameActivity *)v17,
    L"Microsoft.BitLockerDriveEncryption",
    0LL);
  v15 = 0LL;
  ppv = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v15);
  Instance = CoCreateInstance(
               &CLSID_OpenControlPanel,
               0LL,
               1u,
               &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1,
               (LPVOID *)ppv);
  v10 = Instance;
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, _QWORD, _QWORD))(*(_QWORD *)v15 + 24LL))(
                 v15,
                 L"Microsoft.BitLockerDriveEncryption",
                 0LL,
                 0LL);
    v10 = Instance;
    if ( Instance >= 0 )
    {
      wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64)v17,
        v12);
      v14 = v15;
      if ( v15 )
      {
        v15 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      v17[0] = &HandlersBaseTelemetry::LaunchCplByNameActivity::`vftable';
      wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v17);
      wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v17);
      return 0LL;
    }
    v11 = 82LL;
  }
  else
  {
    v11 = 81LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\encryption\\bitlocker.cpp",
    (const char *)(unsigned int)Instance);
  v13 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  v17[0] = &HandlersBaseTelemetry::LaunchCplByNameActivity::`vftable';
  wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v17);
  wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v17);
  return v10;
}
