/*
 * XREFs of ?Invoke@ThemeSave@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180125D30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800F6458 (--1-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?Destroy@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800FBDE8 (-Destroy@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Stop@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800FC2D4 (-Stop@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ?StartActivity@ThemeSaveActivity@ThemeSettingsTelemetry@@QEAAXXZ @ 0x180123704 (-StartActivity@ThemeSaveActivity@ThemeSettingsTelemetry@@QEAAXXZ.c)
 *     ?SaveTheme@ThemeSaveActivity@ThemeSettingsTelemetry@@QEAAXPEBGHK_N1@Z @ 0x18012382C (-SaveTheme@ThemeSaveActivity@ThemeSettingsTelemetry@@QEAAXPEBGHK_N1@Z.c)
 *     ?GetCurrentThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z @ 0x1801353C0 (-GetCurrentThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z.c)
 *     ?GetDetailsForTelemetry@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEAUTelemetryDetails@23@@Z @ 0x1801355C8 (-GetDetailsForTelemetry@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEAUTelemetryDetails@2.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     memset_0 @ 0x180228194 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::ThemeSave::Invoke(const unsigned __int16 **this, HWND a2)
{
  SystemSettings::Personalization::ThemeHelper *v3; // rcx
  SystemSettings::Personalization::ThemeHelper *v4; // rcx
  __int64 v5; // rax
  int v6; // eax
  int v7; // ebx
  int v9[2]; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C8h] BYREF
  BSTR bstrString; // [rsp+48h] [rbp-C0h] BYREF
  int v12; // [rsp+50h] [rbp-B8h]
  unsigned int v13; // [rsp+54h] [rbp-B4h]
  bool v14; // [rsp+58h] [rbp-B0h]
  bool v15; // [rsp+59h] [rbp-AFh]
  _QWORD v16[4]; // [rsp+68h] [rbp-A0h] BYREF
  int v17; // [rsp+88h] [rbp-80h]
  int *v18; // [rsp+90h] [rbp-78h]
  int *v19; // [rsp+98h] [rbp-70h]
  int v20; // [rsp+A0h] [rbp-68h] BYREF
  char v21; // [rsp+A4h] [rbp-64h]
  int v22; // [rsp+C8h] [rbp-40h] BYREF
  const char *v23; // [rsp+D0h] [rbp-38h]
  __int64 v24; // [rsp+D8h] [rbp-30h]
  char v25; // [rsp+E0h] [rbp-28h]
  __int64 v26; // [rsp+E8h] [rbp-20h]
  _BYTE v27[144]; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v28; // [rsp+180h] [rbp+78h]
  __int128 v29; // [rsp+188h] [rbp+80h]
  __int64 v30; // [rsp+198h] [rbp+90h]
  wil::details::in1diag3 *retaddr; // [rsp+1C0h] [rbp+B8h]

  v16[1] = 0LL;
  v16[2] = v16;
  v16[3] = 0LL;
  v17 = 0;
  v18 = &v22;
  v19 = &v20;
  v20 = 0;
  v21 = 0;
  v25 = 0;
  v22 = 0;
  v23 = "ThemeSaveActivity";
  v24 = 0LL;
  v26 = 1LL;
  v28 = 0LL;
  memset_0(v27, 0, sizeof(v27));
  v29 = 0LL;
  v30 = 0LL;
  v16[0] = &ThemeSettingsTelemetry::ThemeSaveActivity::`vftable';
  ThemeSettingsTelemetry::ThemeSaveActivity::StartActivity((ThemeSettingsTelemetry::ThemeSaveActivity *)v16);
  SystemSettings::Personalization::ThemeHelper::GetCurrentThemeId(v3, v9);
  bstrString = 0LL;
  SystemSettings::Personalization::ThemeHelper::GetDetailsForTelemetry(
    v4,
    v9[0],
    (struct SystemSettings::Personalization::TelemetryDetails *)&bstrString);
  ThemeSettingsTelemetry::ThemeSaveActivity::SaveTheme(
    (ThemeSettingsTelemetry::ThemeSaveActivity *)v16,
    this[32],
    v12,
    v13,
    v14,
    v15);
  pv = 0LL;
  v5 = **((_QWORD **)&xmmword_180341940 + 1);
  pv = 0LL;
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const unsigned __int16 *, LPVOID *))(v5 + 128))(
         *((_QWORD *)&xmmword_180341940 + 1),
         0LL,
         this[32],
         &pv);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA2,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v6);
    if ( pv )
      CoTaskMemFree(pv);
  }
  if ( v7 >= 0 )
  {
    wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v16,
      0);
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x23B,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
      (const char *)(unsigned int)v7);
  }
  if ( bstrString )
    SysFreeString(bstrString);
  v16[0] = &ThemeSettingsTelemetry::ThemeSaveActivity::`vftable';
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v16);
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v16);
  return (unsigned int)v7;
}
