/*
 * XREFs of ?DeleteTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z @ 0x180135FD8
 * Callers:
 *     ?SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180127C60 (-SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@.c)
 *     ?OnThemePackageUninstalling@ThemeHelper@Personalization@SystemSettings@@UEAAJAEBV?$ComPtr@VThemeExtensionPackageEventArgs@@@WRL@Microsoft@@@Z @ 0x1801377F0 (-OnThemePackageUninstalling@ThemeHelper@Personalization@SystemSettings@@UEAAJAEBV-$ComPtr@VTheme.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x18000F998 (-GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046410 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x18004751C (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180132D94 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     Concurrency::create_task__lambda_f32b443ea632ef746d685a25b08e7c2d___ @ 0x180139518 (Concurrency--create_task__lambda_f32b443ea632ef746d685a25b08e7c2d___.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ThemesInStore@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18013B23C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ThemesInStore@@@details@.c)
 *     ?IsAppxTheme@ThemeAppModelWrapper@@SAJV?$ComPtr@UITheme@@@WRL@Microsoft@@AEA_N@Z @ 0x18021E818 (-IsAppxTheme@ThemeAppModelWrapper@@SAJV-$ComPtr@UITheme@@@WRL@Microsoft@@AEA_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::DeleteTheme(
        SystemSettings::Personalization::ThemeHelper *this,
        __int64 a2)
{
  int v3; // eax
  int v4; // ebx
  __int64 v5; // rdx
  unsigned int v6; // r8d
  wil::details_abi *v7; // rcx
  __int64 v8; // rdx
  struct wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax
  struct wil::details_abi::ThreadLocalData *v10; // rdi
  int IsAppxTheme; // eax
  struct wil::ThreadErrorContext *v12; // r8
  Concurrency::task_options *v13; // rax
  volatile signed __int32 *v14; // rbx
  unsigned __int64 v15; // r9
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, __int64, BSTR *); // r12
  DWORD LastError; // edi
  __int64 v19; // rcx
  BSTR bstrString; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v22; // [rsp+48h] [rbp-B8h] BYREF
  int v23[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+58h] [rbp-A8h]
  _QWORD v25[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v26[2]; // [rsp+70h] [rbp-90h] BYREF
  const char *v27; // [rsp+78h] [rbp-88h]
  __int64 v28; // [rsp+80h] [rbp-80h]
  __int16 v29; // [rsp+88h] [rbp-78h]
  _BYTE v30[16]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v31[8]; // [rsp+A0h] [rbp-60h] BYREF
  volatile signed __int32 *v32; // [rsp+A8h] [rbp-58h]
  _BYTE v33[144]; // [rsp+B0h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]
  char v35; // [rsp+150h] [rbp+50h] BYREF
  struct DiagnosticsInfo v36; // [rsp+160h] [rbp+60h] BYREF
  __int64 v37; // [rsp+168h] [rbp+68h] BYREF

  *((_BYTE *)this + 748) = 0;
  v37 = 0LL;
  bstrString = 0LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64 *))(**((_QWORD **)this + 23) + 72LL))(
         *((_QWORD *)this + 23),
         a2,
         &v37);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 452LL;
LABEL_32:
    v15 = (unsigned int)v3;
    goto LABEL_33;
  }
  *(_QWORD *)v26 = retaddr;
  v27 = "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp";
  v28 = 0LL;
  v29 = 454;
  v6 = `wil::Feature<__WilFeatureTraits_Feature_ThemesInStore>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_ThemesInStore>::GetImpl'::`2'::impl & 4) == 0 )
  {
    v22 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ThemesInStore>::GetCachedFeatureEnabledState(
                       &`wil::Feature<__WilFeatureTraits_Feature_ThemesInStore>::GetImpl'::`2'::impl,
                       v30);
    v6 = v22;
  }
  v36.cost = 0;
  LOBYTE(v36.flags) = 3;
  wil::details::ReportUsageToService(
    (__int64)&unk_180353378,
    0x5273B3u,
    (v6 >> 10) & 1,
    (v6 >> 11) & 1,
    (__int64)&v36,
    1u,
    3);
  LOBYTE(v7) = 1;
  ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(v7, v8);
  v10 = ThreadLocalDataCache;
  *(_QWORD *)v23 = ThreadLocalDataCache;
  v24 = 0LL;
  if ( ThreadLocalDataCache )
  {
    HIDWORD(v24) = *((_DWORD *)ThreadLocalDataCache + 4);
    LODWORD(v24) = **((_DWORD **)ThreadLocalDataCache + 1);
    *((_DWORD *)ThreadLocalDataCache + 4) = v24;
    v10 = *(struct wil::details_abi::ThreadLocalData **)v23;
  }
  v22 = v37;
  if ( v37 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 8LL))(v37);
  IsAppxTheme = ThemeAppModelWrapper::IsAppxTheme(&v22, &v35);
  v4 = IsAppxTheme;
  if ( IsAppxTheme >= 0 )
  {
    if ( v35 )
    {
      v13 = Concurrency::task_options::task_options((Concurrency::task_options *)v33);
      v25[0] = this;
      v25[1] = &v37;
      Concurrency::create_task__lambda_f32b443ea632ef746d685a25b08e7c2d___(v31, v25, v13);
      v14 = v32;
      if ( v32 )
      {
        if ( _InterlockedExchangeAdd(v32 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v14)(v14);
          if ( _InterlockedExchangeAdd(v14 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 8LL))(v14);
        }
        v10 = *(struct wil::details_abi::ThreadLocalData **)v23;
      }
    }
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)IsAppxTheme);
  }
  if ( v4 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v4,
      (__int64)v23,
      v12,
      (const struct wil::FailureInfo *)v26);
  if ( v10 )
    *((_DWORD *)v10 + 4) = HIDWORD(v24);
  if ( v4 < 0 )
  {
    v15 = (unsigned int)v4;
    v5 = 468LL;
LABEL_33:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)v15);
    goto LABEL_35;
  }
  v16 = v37;
  v17 = *(__int64 (__fastcall **)(__int64, __int64, BSTR *))(*(_QWORD *)v37 + 280LL);
  if ( bstrString )
  {
    LastError = GetLastError();
    SysFreeString(bstrString);
    SetLastError(LastError);
  }
  bstrString = 0LL;
  v3 = v17(v16, 0xFFFFFFFFLL, &bstrString);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 470LL;
    goto LABEL_32;
  }
  *((_BYTE *)this + 747) = 1;
  v3 = (*(__int64 (__fastcall **)(_QWORD, BSTR))(**((_QWORD **)this + 23) + 144LL))(*((_QWORD *)this + 23), bstrString);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 472LL;
    goto LABEL_32;
  }
  v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 23) + 48LL))(
         *((_QWORD *)this + 23),
         *((_QWORD *)this + 25),
         1LL);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 473LL;
    goto LABEL_32;
  }
  v4 = 0;
LABEL_35:
  if ( bstrString )
    SysFreeString(bstrString);
  v19 = v37;
  if ( v37 )
  {
    v37 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  return (unsigned int)v4;
}
