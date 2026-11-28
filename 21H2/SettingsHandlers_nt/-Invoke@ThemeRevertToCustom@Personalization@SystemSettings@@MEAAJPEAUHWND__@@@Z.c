/*
 * XREFs of ?Invoke@ThemeRevertToCustom@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180126180
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800F6458 (--1-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?Destroy@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800FBDE8 (-Destroy@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Stop@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800FC2D4 (-Stop@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ?StartActivity@RevertToCustomThemeActivity@ThemeSettingsTelemetry@@QEAAXXZ @ 0x180123BA4 (-StartActivity@RevertToCustomThemeActivity@ThemeSettingsTelemetry@@QEAAXXZ.c)
 *     ?RevertToCustomTheme@RevertToCustomThemeActivity@ThemeSettingsTelemetry@@QEAAXXZ @ 0x180123CCC (-RevertToCustomTheme@RevertToCustomThemeActivity@ThemeSettingsTelemetry@@QEAAXXZ.c)
 *     ?SetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z @ 0x180134A9C (-SetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     memset_0 @ 0x180228194 (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ThemeRevertToCustom::Invoke(
        SystemSettings::Personalization::ThemeRevertToCustom *this,
        HWND a2)
{
  SystemSettings::Personalization::ThemeHelper *v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  int v7[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v8; // [rsp+28h] [rbp-D8h]
  int *v9; // [rsp+30h] [rbp-D0h]
  __int64 v10; // [rsp+38h] [rbp-C8h]
  int v11; // [rsp+40h] [rbp-C0h]
  int *v12; // [rsp+48h] [rbp-B8h]
  int *v13; // [rsp+50h] [rbp-B0h]
  int v14; // [rsp+58h] [rbp-A8h] BYREF
  char v15; // [rsp+5Ch] [rbp-A4h]
  int v16; // [rsp+80h] [rbp-80h] BYREF
  const char *v17; // [rsp+88h] [rbp-78h]
  __int64 v18; // [rsp+90h] [rbp-70h]
  char v19; // [rsp+98h] [rbp-68h]
  int v20; // [rsp+A0h] [rbp-60h]
  int v21; // [rsp+A4h] [rbp-5Ch]
  _BYTE v22[144]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v23; // [rsp+138h] [rbp+38h]
  __int128 v24; // [rsp+140h] [rbp+40h]
  __int64 v25; // [rsp+150h] [rbp+50h]
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  v8 = 0LL;
  v9 = v7;
  v10 = 0LL;
  v11 = 0;
  v12 = &v16;
  v13 = &v14;
  v14 = 0;
  v15 = 0;
  v19 = 0;
  v16 = 0;
  v17 = "RevertToCustomThemeActivity";
  v18 = 0LL;
  v20 = 1;
  v21 = 0;
  v23 = 0LL;
  memset_0(v22, 0, sizeof(v22));
  v24 = 0LL;
  v25 = 0LL;
  *(_QWORD *)v7 = &ThemeSettingsTelemetry::RevertToCustomThemeActivity::`vftable';
  ThemeSettingsTelemetry::RevertToCustomThemeActivity::StartActivity((ThemeSettingsTelemetry::RevertToCustomThemeActivity *)v7);
  v4 = SystemSettings::Personalization::ThemeHelper::SetCurrentTheme(v3, *((_DWORD *)this + 62));
  v5 = v4;
  if ( v4 >= 0 )
  {
    ThemeSettingsTelemetry::RevertToCustomThemeActivity::RevertToCustomTheme((ThemeSettingsTelemetry::RevertToCustomThemeActivity *)v7);
    wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v7,
      0);
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x281,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
      (const char *)(unsigned int)v4);
  }
  *(_QWORD *)v7 = &ThemeSettingsTelemetry::RevertToCustomThemeActivity::`vftable';
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v7);
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v7);
  return v5;
}
