/*
 * XREFs of ?SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180127C60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180017220 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ??1?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800F6458 (--1-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?Destroy@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800FBDE8 (-Destroy@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Stop@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800FC2D4 (-Stop@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ?StartActivity@SetCurrentThemeActivity@ThemeSettingsTelemetry@@QEAAXXZ @ 0x180127034 (-StartActivity@SetCurrentThemeActivity@ThemeSettingsTelemetry@@QEAAXXZ.c)
 *     ?SetTheme@SetCurrentThemeActivity@ThemeSettingsTelemetry@@QEAAXPEBGHK_N1@Z @ 0x18012715C (-SetTheme@SetCurrentThemeActivity@ThemeSettingsTelemetry@@QEAAXPEBGHK_N1@Z.c)
 *     ?StartActivity@DeleteThemeActivity@ThemeSettingsTelemetry@@QEAAXXZ @ 0x1801274D4 (-StartActivity@DeleteThemeActivity@ThemeSettingsTelemetry@@QEAAXXZ.c)
 *     ?DeleteTheme@DeleteThemeActivity@ThemeSettingsTelemetry@@QEAAXPEBGHK_N1@Z @ 0x1801275FC (-DeleteTheme@DeleteThemeActivity@ThemeSettingsTelemetry@@QEAAXPEBGHK_N1@Z.c)
 *     ?StartActivity@ShareThemeActivity@ThemeSettingsTelemetry@@QEAAXXZ @ 0x180127974 (-StartActivity@ShareThemeActivity@ThemeSettingsTelemetry@@QEAAXXZ.c)
 *     ?ShareTheme@ShareThemeActivity@ThemeSettingsTelemetry@@QEAAXPEBGHK_N1@Z @ 0x180127A9C (-ShareTheme@ShareThemeActivity@ThemeSettingsTelemetry@@QEAAXPEBGHK_N1@Z.c)
 *     ?SetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z @ 0x180134A9C (-SetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z.c)
 *     ?ShareTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180134B70 (-ShareTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?GetDetailsForTelemetry@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEAUTelemetryDetails@23@@Z @ 0x1801355C8 (-GetDetailsForTelemetry@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEAUTelemetryDetails@2.c)
 *     ?GetDeleteAndShareFlags@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEA_N0@Z @ 0x180135DF0 (-GetDeleteAndShareFlags@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEA_N0@Z.c)
 *     ?DeleteTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z @ 0x180135FD8 (-DeleteTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     memset_0 @ 0x180228194 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::ThemeAction::SetProperty(
        SystemSettings::Personalization::ThemeAction *this,
        HSTRING a2,
        struct IInspectable *a3)
{
  HRESULT (__stdcall *QueryInterface)(IInspectable *, const IID *const, void **); // rbx
  __int64 *v7; // rax
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // eax
  SystemSettings::Personalization::ThemeHelper *v11; // rcx
  __int64 v12; // rdx
  const WCHAR *StringRawBuffer; // rax
  void **v14; // rdi
  SystemSettings::Personalization::ThemeHelper *v15; // rcx
  int v16; // eax
  const WCHAR *v17; // rax
  SystemSettings::Personalization::ThemeHelper *v18; // rcx
  const WCHAR *v19; // rax
  int v20; // eax
  const WCHAR *v21; // rax
  int v22; // eax
  __int64 v23; // rcx
  int v25; // [rsp+30h] [rbp-D0h] BYREF
  BSTR bstrString; // [rsp+38h] [rbp-C8h] BYREF
  int v27; // [rsp+40h] [rbp-C0h]
  unsigned int v28; // [rsp+44h] [rbp-BCh]
  bool v29; // [rsp+48h] [rbp-B8h]
  bool v30; // [rsp+49h] [rbp-B7h]
  __int64 v31; // [rsp+50h] [rbp-B0h] BYREF
  void **v32; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v33; // [rsp+68h] [rbp-98h]
  void ***v34; // [rsp+70h] [rbp-90h]
  __int64 v35; // [rsp+78h] [rbp-88h]
  int v36; // [rsp+80h] [rbp-80h]
  int *v37; // [rsp+88h] [rbp-78h]
  int *v38; // [rsp+90h] [rbp-70h]
  int v39; // [rsp+98h] [rbp-68h] BYREF
  char v40; // [rsp+9Ch] [rbp-64h]
  int v41; // [rsp+C0h] [rbp-40h] BYREF
  const char *v42; // [rsp+C8h] [rbp-38h]
  __int64 v43; // [rsp+D0h] [rbp-30h]
  char v44; // [rsp+D8h] [rbp-28h]
  __int64 v45; // [rsp+E0h] [rbp-20h]
  _BYTE v46[144]; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v47; // [rsp+178h] [rbp+78h]
  __int128 v48; // [rsp+180h] [rbp+80h]
  __int64 v49; // [rsp+190h] [rbp+90h]
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  v31 = 0LL;
  QueryInterface = a3->lpVtbl->QueryInterface;
  v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v31);
  v8 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))QueryInterface)(
         a3,
         &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
         v7);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2F,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themeaction.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_25;
  }
  bstrString = 0LL;
  v10 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v31 + 88LL))(v31, &v25);
  v9 = v10;
  if ( v10 < 0 )
  {
    v12 = 52LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themeaction.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_23;
  }
  SystemSettings::Personalization::ThemeHelper::GetDetailsForTelemetry(
    v11,
    v25,
    (struct SystemSettings::Personalization::TelemetryDetails *)&bstrString);
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"ThemeId", -1, 0) == 2 )
  {
    v33 = 0LL;
    v34 = &v32;
    v35 = 0LL;
    v36 = 0;
    v37 = &v41;
    v38 = &v39;
    v39 = 0;
    v40 = 0;
    v44 = 0;
    v41 = 0;
    v42 = "SetCurrentThemeActivity";
    v43 = 0LL;
    v45 = 1LL;
    v47 = 0LL;
    memset_0(v46, 0, sizeof(v46));
    v48 = 0LL;
    v49 = 0LL;
    v14 = &ThemeSettingsTelemetry::SetCurrentThemeActivity::`vftable';
    v32 = &ThemeSettingsTelemetry::SetCurrentThemeActivity::`vftable';
    ThemeSettingsTelemetry::SetCurrentThemeActivity::StartActivity((ThemeSettingsTelemetry::SetCurrentThemeActivity *)&v32);
    ThemeSettingsTelemetry::SetCurrentThemeActivity::SetTheme(
      (ThemeSettingsTelemetry::SetCurrentThemeActivity *)&v32,
      (const unsigned __int16 *)bstrString,
      v27,
      v28,
      v29,
      v30);
    v16 = SystemSettings::Personalization::ThemeHelper::SetCurrentTheme(v15, v25);
    v9 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3C,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themeaction.cpp",
        (const char *)(unsigned int)v16);
LABEL_20:
      v32 = v14;
      wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v32);
      wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)&v32);
      goto LABEL_23;
    }
    goto LABEL_21;
  }
  v17 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v17, -1, L"CanDeleteOrShare", -1, 0) == 2 )
  {
    v10 = SystemSettings::Personalization::ThemeHelper::GetDeleteAndShareFlags(
            v18,
            v25,
            (bool *)this + 248,
            (bool *)this + 249);
    v9 = v10;
    if ( v10 < 0 )
    {
      v12 = 66LL;
      goto LABEL_12;
    }
    goto LABEL_22;
  }
  v19 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v19, -1, L"Delete", -1, 0) == 2 )
  {
    v33 = 0LL;
    v34 = &v32;
    v35 = 0LL;
    v36 = 0;
    v37 = &v41;
    v38 = &v39;
    v39 = 0;
    v40 = 0;
    v44 = 0;
    v41 = 0;
    v42 = "DeleteThemeActivity";
    v43 = 0LL;
    v45 = 1LL;
    v47 = 0LL;
    memset_0(v46, 0, sizeof(v46));
    v48 = 0LL;
    v49 = 0LL;
    v14 = &ThemeSettingsTelemetry::DeleteThemeActivity::`vftable';
    v32 = &ThemeSettingsTelemetry::DeleteThemeActivity::`vftable';
    ThemeSettingsTelemetry::DeleteThemeActivity::StartActivity((ThemeSettingsTelemetry::DeleteThemeActivity *)&v32);
    ThemeSettingsTelemetry::DeleteThemeActivity::DeleteTheme(
      (ThemeSettingsTelemetry::DeleteThemeActivity *)&v32,
      (const unsigned __int16 *)bstrString,
      v27,
      v28,
      v29,
      v30);
    v20 = SystemSettings::Personalization::ThemeHelper::DeleteTheme(
            (SystemSettings::Personalization::ThemeHelper *)&SystemSettings::Personalization::g_themeHelperSingleton,
            v25);
    v9 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x49,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themeaction.cpp",
        (const char *)(unsigned int)v20);
      goto LABEL_20;
    }
    goto LABEL_21;
  }
  v21 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v21, -1, L"Share", -1, 0) == 2 )
  {
    v33 = 0LL;
    v34 = &v32;
    v35 = 0LL;
    v36 = 0;
    v37 = &v41;
    v38 = &v39;
    v39 = 0;
    v40 = 0;
    v44 = 0;
    v41 = 0;
    v42 = "ShareThemeActivity";
    v43 = 0LL;
    v45 = 1LL;
    v47 = 0LL;
    memset_0(v46, 0, sizeof(v46));
    v48 = 0LL;
    v49 = 0LL;
    v14 = &ThemeSettingsTelemetry::ShareThemeActivity::`vftable';
    v32 = &ThemeSettingsTelemetry::ShareThemeActivity::`vftable';
    ThemeSettingsTelemetry::ShareThemeActivity::StartActivity((ThemeSettingsTelemetry::ShareThemeActivity *)&v32);
    ThemeSettingsTelemetry::ShareThemeActivity::ShareTheme(
      (ThemeSettingsTelemetry::ShareThemeActivity *)&v32,
      (const unsigned __int16 *)bstrString,
      v27,
      v28,
      v29,
      v30);
    v22 = SystemSettings::Personalization::ThemeHelper::ShareTheme((SystemSettings::Personalization::ThemeHelper *)&SystemSettings::Personalization::g_themeHelperSingleton);
    v9 = v22;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x52,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themeaction.cpp",
        (const char *)(unsigned int)v22);
      goto LABEL_20;
    }
LABEL_21:
    wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)&v32,
      0);
    v32 = v14;
    wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v32);
    wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)&v32);
  }
LABEL_22:
  v9 = 0;
LABEL_23:
  if ( bstrString )
    SysFreeString(bstrString);
LABEL_25:
  v23 = v31;
  if ( v31 )
  {
    v31 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  }
  return v9;
}
