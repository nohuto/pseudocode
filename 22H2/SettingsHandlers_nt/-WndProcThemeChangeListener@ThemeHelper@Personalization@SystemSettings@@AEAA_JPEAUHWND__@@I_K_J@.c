/*
 * XREFs of ?WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180137060
 * Callers:
 *     ?s_WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180136FE0 (-s_WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@CA_JPEAUHWND__@@I_K_J@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x18000F998 (-GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180013DDC (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DB0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046410 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180131FB4 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?ThemeDownloadedAndApplied@ThemeSettingsTelemetry@@SAXXZ @ 0x180133704 (-ThemeDownloadedAndApplied@ThemeSettingsTelemetry@@SAXXZ.c)
 *     ?ReloadCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180135544 (-ReloadCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?NotifyThemeDataReady@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x18013618C (-NotifyThemeDataReady@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?NotifyThemeChange@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x180136248 (-NotifyThemeChange@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?SyncThemeChange@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x1801362AC (-SyncThemeChange@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?InstallNewAppxThemes@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x1801367FC (-InstallNewAppxThemes@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ??$_Notify@V_lambda_c70cca9e2b74746c56c33e46b19cbd70_@@@?$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_c70cca9e2b74746c56c33e46b19cbd70_@@@Z @ 0x1801387D4 (--$_Notify@V_lambda_c70cca9e2b74746c56c33e46b19cbd70_@@@-$CSingletonHelper@W4ThemeOperation@Pers.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ThemesInStore@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18013A45C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ThemesInStore@@@details@.c)
 *     ?ValidateRegistry@ThemeAppModelWrapper@@QEAAJPEBGV?$ComPtr@UIThemeManager2@@@WRL@Microsoft@@@Z @ 0x18021A0F0 (-ValidateRegistry@ThemeAppModelWrapper@@QEAAJPEBGV-$ComPtr@UIThemeManager2@@@WRL@Microsoft@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall SystemSettings::Personalization::ThemeHelper::WndProcThemeChangeListener(
        SystemSettings::Personalization::ThemeHelper *this,
        HWND hWnd,
        UINT Msg,
        WPARAM wParam,
        LPCWCH lpString1)
{
  HWND v7; // r13
  __int64 v9; // rbx
  char v10; // si
  LPCWCH v11; // r14
  int v12; // eax
  int v13; // eax
  int v14; // r14d
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  int v19; // eax
  int v20; // eax
  unsigned int v21; // r8d
  wil::details_abi *v22; // rcx
  __int64 v23; // rdx
  struct wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax
  struct wil::ThreadErrorContext *v25; // r8
  struct wil::details_abi::ThreadLocalData *v26; // r13
  __int64 v27; // rcx
  int v28; // eax
  int v29; // r14d
  __int64 v30; // rdx
  int v31; // eax
  char *v32; // r8
  _WORD *v33; // rsi
  int v34; // eax
  struct DiagnosticsInfo v36; // [rsp+40h] [rbp-51h] BYREF
  int v37[2]; // [rsp+48h] [rbp-49h] BYREF
  __int64 v38; // [rsp+50h] [rbp-41h]
  int v39; // [rsp+58h] [rbp-39h] BYREF
  int v40; // [rsp+5Ch] [rbp-35h] BYREF
  int *v41; // [rsp+60h] [rbp-31h] BYREF
  __int64 v42; // [rsp+68h] [rbp-29h] BYREF
  int *v43; // [rsp+70h] [rbp-21h] BYREF
  int *v44; // [rsp+78h] [rbp-19h] BYREF
  unsigned int v45[2]; // [rsp+80h] [rbp-11h] BYREF
  const char *v46; // [rsp+88h] [rbp-9h]
  __int64 v47; // [rsp+90h] [rbp-1h]
  __int16 v48; // [rsp+98h] [rbp+7h]
  _BYTE v49[64]; // [rsp+A0h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+57h]
  int v52; // [rsp+100h] [rbp+6Fh] BYREF

  v7 = hWnd;
  v9 = 0LL;
  v10 = 0;
  switch ( Msg )
  {
    case 0x1Au:
      if ( !wParam )
      {
        v11 = lpString1;
        if ( !*((_BYTE *)this + 740) && CompareStringOrdinal(lpString1, -1, L"WindowsThemeElement", -1, 0) == 2 )
        {
          v12 = SystemSettings::Personalization::ThemeHelper::NotifyThemeChange(this);
          if ( v12 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x3EA,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
              (const char *)(unsigned int)v12);
          return v9;
        }
        return DefWindowProcW(v7, Msg, wParam, (LPARAM)v11);
      }
      goto LABEL_85;
    case 0x402u:
      if ( wParam )
        goto LABEL_85;
      if ( *((_BYTE *)this + 740) )
      {
LABEL_52:
        if ( lpString1 == (LPCWCH)6 )
        {
          if ( !*((_BYTE *)this + 743) )
            *((_BYTE *)this + 743) = 1;
          v10 = 1;
        }
        else if ( lpString1 == (LPCWCH)7 )
        {
          if ( !*((_BYTE *)this + 744) )
            *((_BYTE *)this + 744) = 1;
          return v9;
        }
LABEL_84:
        if ( v10 )
          return v9;
        goto LABEL_85;
      }
      if ( lpString1 != (LPCWCH)1 )
      {
        if ( lpString1 == (LPCWCH)2 )
        {
          v39 = 3;
          v41 = &v39;
          SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::_Notify<_lambda_c70cca9e2b74746c56c33e46b19cbd70_>(
            this,
            &v41);
          goto LABEL_51;
        }
        if ( lpString1 == (LPCWCH)3 )
        {
          *(_WORD *)((char *)this + 743) = 0;
          goto LABEL_51;
        }
        if ( lpString1 == (LPCWCH)4 )
        {
          v19 = SystemSettings::Personalization::ThemeHelper::SyncThemeChange(this);
          if ( v19 >= 0 )
            goto LABEL_51;
          v17 = (unsigned int)v19;
          v18 = 1051LL;
          goto LABEL_23;
        }
        if ( lpString1 != (LPCWCH)5 )
          goto LABEL_52;
        v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 23) + 48LL))(
                *((_QWORD *)this + 23),
                *((_QWORD *)this + 25),
                1LL);
        v14 = v13;
        if ( v13 >= 0 )
        {
          v13 = SystemSettings::Personalization::ThemeHelper::ReloadCollection(this);
          v14 = v13;
          if ( v13 >= 0 )
          {
            v52 = 2;
            v44 = &v52;
            SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::_Notify<_lambda_c70cca9e2b74746c56c33e46b19cbd70_>(
              v16,
              &v44);
            v14 = 0;
            goto LABEL_21;
          }
          v15 = 753LL;
        }
        else
        {
          v15 = 752LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v15,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v13);
LABEL_21:
        if ( v14 >= 0 )
        {
LABEL_51:
          v10 = 1;
          goto LABEL_52;
        }
        v17 = (unsigned int)v14;
        v18 = 1056LL;
LABEL_23:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v18,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)v17);
        goto LABEL_51;
      }
      v20 = SystemSettings::Personalization::ThemeHelper::NotifyThemeDataReady(this);
      if ( v20 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x3F8,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v20);
      *(_QWORD *)v45 = retaddr;
      v46 = "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp";
      v47 = 0LL;
      v48 = 1018;
      v21 = `wil::Feature<__WilFeatureTraits_Feature_ThemesInStore>::GetImpl'::`2'::impl;
      if ( (`wil::Feature<__WilFeatureTraits_Feature_ThemesInStore>::GetImpl'::`2'::impl & 4) == 0 )
      {
        v41 = *(int **)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ThemesInStore>::GetCachedFeatureEnabledState(
                         &`wil::Feature<__WilFeatureTraits_Feature_ThemesInStore>::GetImpl'::`2'::impl,
                         v49);
        v21 = (unsigned int)v41;
      }
      v36.cost = 0;
      LOBYTE(v36.flags) = 3;
      wil::details::ReportUsageToService(
        (__int64)&unk_180351368,
        0x5273B3u,
        (v21 >> 10) & 1,
        (v21 >> 11) & 1,
        (__int64)&v36,
        1u,
        3);
      LOBYTE(v22) = 1;
      ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(v22, v23);
      v26 = ThreadLocalDataCache;
      *(_QWORD *)v37 = ThreadLocalDataCache;
      v38 = 0LL;
      if ( ThreadLocalDataCache )
      {
        HIDWORD(v38) = *((_DWORD *)ThreadLocalDataCache + 4);
        LODWORD(v38) = **((_DWORD **)ThreadLocalDataCache + 1);
        *((_DWORD *)ThreadLocalDataCache + 4) = v38;
        v26 = *(struct wil::details_abi::ThreadLocalData **)v37;
      }
      if ( !*((_BYTE *)this + 856) )
      {
        v27 = *((_QWORD *)this + 23);
        v42 = v27;
        if ( v27 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 8LL))(v27);
        v28 = ThemeAppModelWrapper::ValidateRegistry(
                (char *)this + 752,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize\\AppxThemepacks",
                &v42);
        v29 = v28;
        if ( v28 < 0 )
        {
          v30 = 1025LL;
LABEL_39:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v30,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
            (const char *)(unsigned int)v28);
LABEL_44:
          if ( v29 < 0 )
            wil::details::ReportFeatureError(
              (wil::details *)(unsigned int)v29,
              (__int64)v37,
              v25,
              (const struct wil::FailureInfo *)v45);
          if ( v26 )
            *((_DWORD *)v26 + 4) = HIDWORD(v38);
          if ( v29 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x407,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
              (const char *)(unsigned int)v29);
          v7 = hWnd;
          goto LABEL_51;
        }
        v28 = SystemSettings::Personalization::ThemeHelper::InstallNewAppxThemes((HANDLE *)this);
        v29 = v28;
        if ( v28 < 0 )
        {
          v30 = 1026LL;
          goto LABEL_39;
        }
        *((_BYTE *)this + 856) = 1;
      }
      v29 = 0;
      goto LABEL_44;
    case 0x401u:
      *((_BYTE *)this + 743) |= wParam == 1;
      *((_BYTE *)this + 744) |= wParam == 0;
      if ( wParam == 1 && !*((_BYTE *)this + 741) || !wParam && !*((_BYTE *)this + 742) )
      {
        if ( *((_BYTE *)this + 745) )
        {
          v40 = 3;
          v43 = &v40;
          SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::_Notify<_lambda_c70cca9e2b74746c56c33e46b19cbd70_>(
            this,
            &v43);
        }
        else if ( !*((_BYTE *)this + 740) )
        {
          v31 = SystemSettings::Personalization::ThemeHelper::NotifyThemeChange(this);
          if ( v31 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x451,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
              (const char *)(unsigned int)v31);
        }
        v10 = 1;
      }
      *((_BYTE *)this + 741) &= wParam != 1;
      *((_BYTE *)this + 742) &= wParam != 0;
      *((_BYTE *)this + 745) = 0;
      goto LABEL_84;
  }
  if ( Msg != 74 )
  {
    if ( Msg == 1035 )
    {
      *((_BYTE *)this + 748) = 0;
      *((_BYTE *)this + 740) = 1;
      ThemeSettingsTelemetry::ThemeDownloadedAndApplied();
      v34 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *, _QWORD, _DWORD))(**((_QWORD **)this + 23) + 160LL))(
              *((_QWORD *)this + 23),
              0LL,
              (char *)this + 208,
              0LL,
              0);
      if ( v34 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x473,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v34);
      *((_BYTE *)this + 740) = 0;
      goto LABEL_85;
    }
    if ( Msg != 2 )
    {
LABEL_85:
      v11 = lpString1;
      return DefWindowProcW(v7, Msg, wParam, (LPARAM)v11);
    }
    PostQuitMessage(0);
    goto LABEL_84;
  }
  v11 = lpString1;
  if ( *(_QWORD *)lpString1 )
    return DefWindowProcW(v7, Msg, wParam, (LPARAM)v11);
  v32 = (char *)*((_QWORD *)lpString1 + 2);
  if ( !v32 )
    return DefWindowProcW(v7, Msg, wParam, (LPARAM)v11);
  v33 = (_WORD *)((char *)this + 208);
  if ( (int)StringCchCopyW((char *)this + 208, 260LL, v32) >= 0 && *v33 )
    PostMessageW(*((HWND *)this + 25), 0x40Bu, 0LL, 0LL);
  return 1LL;
}
