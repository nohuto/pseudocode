/*
 * XREFs of ?GetDetailsForTelemetry@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEAUTelemetryDetails@23@@Z @ 0x1801355C8
 * Callers:
 *     ?Invoke@ThemeSave@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180125D30 (-Invoke@ThemeSave@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180127C60 (-SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x18000F998 (-GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DB0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046410 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180132D94 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?GetThemeImageCount@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAH@Z @ 0x180135C40 (-GetThemeImageCount@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAH@Z.c)
 *     ?GetThemeColor@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAKPEA_N@Z @ 0x180135D40 (-GetThemeColor@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAKPEA_N@Z.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ThemesInStore@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18013B23C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ThemesInStore@@@details@.c)
 *     ?IsAppxTheme@ThemeAppModelWrapper@@SAJV?$ComPtr@UITheme@@@WRL@Microsoft@@AEA_N@Z @ 0x18021E818 (-IsAppxTheme@ThemeAppModelWrapper@@SAJV-$ComPtr@UITheme@@@WRL@Microsoft@@AEA_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::GetDetailsForTelemetry(
        SystemSettings::Personalization::ThemeHelper *this,
        __int64 a2,
        struct SystemSettings::Personalization::TelemetryDetails *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  struct ITheme *v5; // rbx
  void (__fastcall *v6)(struct ITheme *, struct SystemSettings::Personalization::TelemetryDetails *); // r15
  struct SystemSettings::Personalization::TelemetryDetails *v7; // r14
  OLECHAR *v8; // rsi
  DWORD LastError; // edi
  SystemSettings::Personalization::ThemeHelper *v10; // rcx
  SystemSettings::Personalization::ThemeHelper *v11; // rcx
  unsigned int v12; // r8d
  wil::details_abi *v13; // rcx
  __int64 v14; // rdx
  struct wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax
  struct wil::details_abi::ThreadLocalData *v16; // rdi
  int v17; // r14d
  struct SystemSettings::Personalization::TelemetryDetails *v18; // rbx
  int IsAppxTheme; // eax
  struct wil::ThreadErrorContext *v20; // r8
  int v21; // ebx
  struct ITheme *v22; // rcx
  struct ITheme *v24; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v25[8]; // [rsp+48h] [rbp-38h] BYREF
  int v26[2]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v27; // [rsp+58h] [rbp-28h]
  unsigned int v28[2]; // [rsp+60h] [rbp-20h] BYREF
  const char *v29; // [rsp+68h] [rbp-18h]
  __int64 v30; // [rsp+70h] [rbp-10h]
  __int16 v31; // [rsp+78h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]
  struct DiagnosticsInfo v33; // [rsp+C0h] [rbp+40h] BYREF
  struct SystemSettings::Personalization::TelemetryDetails *v34; // [rsp+D0h] [rbp+50h]
  struct ITheme *v35; // [rsp+D8h] [rbp+58h] BYREF

  v34 = a3;
  v33 = (struct DiagnosticsInfo)this;
  v35 = 0LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD, __int64, struct ITheme **))(**((_QWORD **)&xmmword_180341940 + 1) + 72LL))(
         *((_QWORD *)&xmmword_180341940 + 1),
         a2,
         &v35);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v5 = v35;
    v6 = *(void (__fastcall **)(struct ITheme *, struct SystemSettings::Personalization::TelemetryDetails *))(*(_QWORD *)v35 + 24LL);
    v7 = v34;
    v8 = *(OLECHAR **)v34;
    if ( *(_QWORD *)v34 )
    {
      LastError = GetLastError();
      SysFreeString(v8);
      SetLastError(LastError);
    }
    *(_QWORD *)v7 = 0LL;
    v6(v5, v7);
    SystemSettings::Personalization::ThemeHelper::GetThemeImageCount(v10, v35, (int *)v34 + 2);
    SystemSettings::Personalization::ThemeHelper::GetThemeColor(v11, v35, (unsigned int *)v34 + 3, (bool *)v34 + 16);
    *((_BYTE *)v34 + 17) = 0;
    *(_QWORD *)v28 = retaddr;
    v29 = "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp";
    v30 = 0LL;
    v31 = 299;
    v12 = `wil::Feature<__WilFeatureTraits_Feature_ThemesInStore>::GetImpl'::`2'::impl;
    if ( (`wil::Feature<__WilFeatureTraits_Feature_ThemesInStore>::GetImpl'::`2'::impl & 4) == 0 )
    {
      v24 = *(struct ITheme **)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ThemesInStore>::GetCachedFeatureEnabledState(
                                 &`wil::Feature<__WilFeatureTraits_Feature_ThemesInStore>::GetImpl'::`2'::impl,
                                 v25);
      v12 = (unsigned int)v24;
    }
    v33.cost = 0;
    LOBYTE(v33.flags) = 3;
    wil::details::ReportUsageToService(
      (__int64)&unk_180353378,
      0x5273B3u,
      (v12 >> 10) & 1,
      (v12 >> 11) & 1,
      (__int64)&v33,
      1u,
      3);
    LOBYTE(v13) = 1;
    ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(v13, v14);
    v16 = ThreadLocalDataCache;
    *(_QWORD *)v26 = ThreadLocalDataCache;
    v27 = 0LL;
    v17 = 0;
    if ( ThreadLocalDataCache )
    {
      HIDWORD(v27) = *((_DWORD *)ThreadLocalDataCache + 4);
      LODWORD(v27) = **((_DWORD **)ThreadLocalDataCache + 1);
      *((_DWORD *)ThreadLocalDataCache + 4) = v27;
      v17 = HIDWORD(v27);
      v16 = *(struct wil::details_abi::ThreadLocalData **)v26;
    }
    v18 = v34;
    v24 = v35;
    if ( v35 )
      (*(void (__fastcall **)(struct ITheme *))(*(_QWORD *)v35 + 8LL))(v35);
    IsAppxTheme = ThemeAppModelWrapper::IsAppxTheme(&v24, (char *)v18 + 17);
    v21 = IsAppxTheme;
    if ( IsAppxTheme >= 0 )
      v21 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12D,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)IsAppxTheme);
    if ( v21 < 0 )
      wil::details::ReportFeatureError(
        (wil::details *)(unsigned int)v21,
        (__int64)v26,
        v20,
        (const struct wil::FailureInfo *)v28);
    if ( v16 )
      *((_DWORD *)v16 + 4) = v17;
    if ( v21 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x130,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v21);
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x121,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v3);
  }
  v22 = v35;
  if ( v35 )
  {
    v35 = 0LL;
    (*(void (__fastcall **)(struct ITheme *))(*(_QWORD *)v22 + 16LL))(v22);
  }
  return v4;
}
