/*
 * XREFs of ?SetValue@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x18011E3A0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180013DDC (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180017220 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180017D24 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180044A48 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$LockScreenSlideshowIncludeCameraRollChanged@U_GUID@@AEA_NAEA_N@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@AEA_N1@Z @ 0x180120154 (--$LockScreenSlideshowIncludeCameraRollChanged@U_GUID@@AEA_NAEA_N@ThemeSettingsTelemetry@@SAX$$Q.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x18012B3A4 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     ?IsFolderSupported@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA_NPEAUIShellItem@@_N@Z @ 0x18012D0E0 (-IsFolderSupported@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA_NPEAUIShellItem@@.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::CSlideshowIncludeCameraRoll::SetValue(
        SystemSettings::Personalization::CSlideshowIncludeCameraRoll *this,
        char a2)
{
  unsigned int v3; // ebx
  bool IsFolderSupported; // si
  __int64 *ppv; // rax
  SystemSettings::Personalization::CSlideshowFolderHelper *v6; // rcx
  bool v7; // r14
  __int64 *v8; // rax
  SystemSettings::Personalization::CSlideshowFolderHelper *v9; // rcx
  unsigned __int32 v10; // eax
  struct SystemSettings::DataModel::ISettingItemTelemetry *v11; // r8
  struct IShellItem *v12; // rcx
  struct IShellItemVtbl *lpVtbl; // rax
  char *v14; // r8
  struct IShellItem *v15; // rcx
  struct IShellItem *v16; // rcx
  unsigned __int32 v17; // eax
  struct IShellItem *v19[2]; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  __int64 v21; // [rsp+48h] [rbp-18h]
  __int64 v22; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  char v24; // [rsp+90h] [rbp+30h] BYREF
  char v25; // [rsp+98h] [rbp+38h] BYREF
  int pvData; // [rsp+A0h] [rbp+40h] BYREF
  struct IShellItem *v27; // [rsp+A8h] [rbp+48h] BYREF

  v25 = a2;
  v3 = 0;
  v24 = 0;
  if ( a2 )
  {
    v19[0] = 0LL;
    IsFolderSupported = 1;
    ppv = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>((__int64 *)v19);
    if ( SHGetKnownFolderItem(
           &FOLDERID_CameraRoll,
           KF_FLAG_NO_ALIAS,
           0LL,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           (void **)ppv) >= 0 )
      IsFolderSupported = SystemSettings::Personalization::CSlideshowFolderHelper::IsFolderSupported(v6, v19[0], 0);
    v27 = 0LL;
    v7 = 1;
    v8 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>((__int64 *)&v27);
    if ( SHGetKnownFolderItem(
           &FOLDERID_SkyDriveCameraRoll,
           KF_FLAG_NO_ALIAS,
           0LL,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           (void **)v8) >= 0 )
      v7 = SystemSettings::Personalization::CSlideshowFolderHelper::IsFolderSupported(v9, v27, 0);
    if ( IsFolderSupported && v7 )
    {
      pvData = 1;
      v10 = SHSetValueW(
              *(HKEY *)(*((_QWORD *)this + 11) + 32LL),
              *(LPCWSTR *)(*((_QWORD *)this + 11) + 40LL),
              *(LPCWSTR *)(*((_QWORD *)this + 11) + 48LL),
              4u,
              &pvData,
              4u);
      if ( v10 )
        v3 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x97B,
               (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
               (const char *)v10);
      else
        v3 = 0;
    }
    else
    {
      pv = 0LL;
      v21 = 0LL;
      v22 = 0LL;
      v12 = v19[0];
      if ( IsFolderSupported )
        v12 = v27;
      lpVtbl = v12->lpVtbl;
      v21 = -1LL;
      v22 = -1LL;
      ((void (__fastcall *)(struct IShellItem *, _QWORD, LPVOID *))lpVtbl->GetDisplayName)(v12, 0LL, &pv);
      v14 = (char *)&pszDefault;
      if ( pv )
        v14 = (char *)pv;
      StringCchCopyW((char *)word_18033F490, 260LL, v14);
      LODWORD(dword_18033F698) = 2;
      (*(void (__fastcall **)(__int64 *))(qword_18033F488 + 88))(&qword_18033F488);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
      v24 = 1;
      if ( pv )
        CoTaskMemFree(pv);
    }
    v15 = v27;
    if ( v27 )
    {
      v27 = 0LL;
      ((void (__fastcall *)(struct IShellItem *))v15->lpVtbl->Release)(v15);
    }
    v16 = v19[0];
    if ( v19[0] )
    {
      v19[0] = 0LL;
      ((void (__fastcall *)(struct IShellItem *))v16->lpVtbl->Release)(v16);
    }
  }
  else
  {
    pvData = 0;
    v17 = SHSetValueW(
            *(HKEY *)(*((_QWORD *)this + 11) + 32LL),
            *(LPCWSTR *)(*((_QWORD *)this + 11) + 40LL),
            *(LPCWSTR *)(*((_QWORD *)this + 11) + 48LL),
            4u,
            &pvData,
            4u);
    if ( v17 )
      v3 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x97B,
             (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
             (const char *)v17);
  }
  *(struct _GUID *)v19 = *SystemSettings::Personalization::GetPageSessionId(
                            (SystemSettings::Personalization *)&pv,
                            (struct _GUID *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
                            v11);
  ThemeSettingsTelemetry::LockScreenSlideshowIncludeCameraRollChanged<_GUID,bool &,bool &>(v19, &v25, &v24);
  return v3;
}
