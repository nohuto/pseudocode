/*
 * XREFs of ?OnSingletonInit@ColorSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x18012EAB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046410 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SystemLightTheme@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18010650C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SystemLightTheme@@@detai.c)
 *     ?get_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ @ 0x18012F444 (-get_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ.c)
 *     ?get_SystemUsesLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ @ 0x18012F744 (-get_SystemUsesLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802295CC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ColorSingleton::OnSingletonInit(
        SystemSettings::Personalization::ColorSingleton *this)
{
  char *v2; // rbx
  HSTRING v3; // rdi
  __int64 v4; // rcx
  HRESULT ActivationFactory; // edi
  __int64 v6; // rdx
  __int64 v8; // r15
  void (__fastcall *v9)(__int64, _DWORD *, char *); // r12
  _DWORD *v10; // rdi
  _DWORD *v11; // rax
  _DWORD *v12; // rbx
  _DWORD *v13; // r14
  LPVOID *ppv; // rbx
  int v15; // eax
  unsigned int v16; // ebx
  unsigned int v17; // r8d
  unsigned __int8 AppsUseLightMode; // bl
  int v19; // [rsp+48h] [rbp-29h] BYREF
  char v20; // [rsp+4Ch] [rbp-25h]
  __int64 v21; // [rsp+50h] [rbp-21h]
  __int128 v22; // [rsp+58h] [rbp-19h]
  _DWORD *v23; // [rsp+68h] [rbp-9h]
  signed __int32 v24; // [rsp+70h] [rbp-1h] BYREF
  HSTRING string; // [rsp+78h] [rbp+7h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v2 = (char *)this + 168;
  if ( WindowsCreateStringReference(L"ApplicationTheme.AppThemeAPI", 0x1Cu, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v3 = string;
  v4 = *(_QWORD *)v2;
  if ( *(_QWORD *)v2 )
  {
    *(_QWORD *)v2 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  ActivationFactory = RoGetActivationFactory(v3, &GUID_c5f80e59_a9fc_439d_9fc4_d290858e1867, v2);
  if ( ActivationFactory < 0 )
  {
    v6 = 79LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorsingleton.cpp",
      (const char *)(unsigned int)ActivationFactory);
    return (unsigned int)ActivationFactory;
  }
  v8 = *(_QWORD *)v2;
  v9 = *(void (__fastcall **)(__int64, _DWORD *, char *))(**(_QWORD **)v2 + 80LL);
  *(_QWORD *)&v22 = this;
  *((_QWORD *)&v22 + 1) = SystemSettings::Personalization::ColorSingleton::OnThemeColorsChanged;
  v10 = 0LL;
  v21 = 0LL;
  v11 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v11;
  v13 = 0LL;
  if ( v11 )
  {
    *(_QWORD *)v11 = &Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Devices::Enumeration::DeviceInformationCollection *>::`vftable';
    v11[3] = 1;
    *(_QWORD *)v11 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IEventHandler<IInspectable *>>::`vftable';
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    *((_OWORD *)v12 + 1) = v22;
    *(_QWORD *)v12 = off_1802560E8;
    v10 = v12;
    v13 = v12;
  }
  v23 = v10;
  v9(v8, v10, (char *)this + 176);
  if ( v13 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v10 + 16LL))(v10);
  ppv = (LPVOID *)((char *)this + 184);
  if ( *((_QWORD *)this + 23) )
    goto LABEL_19;
  ActivationFactory = CoCreateInstance(&CLSID_ThemeManager2, 0LL, 1u, &GUID_c1e8c83e_845d_4d95_81db_e283fdffc000, ppv);
  if ( ActivationFactory < 0 )
  {
    v6 = 87LL;
    goto LABEL_7;
  }
  v15 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)*ppv + 24LL))(*ppv, 1LL);
  v16 = v15;
  if ( v15 >= 0 )
  {
LABEL_19:
    v17 = `wil::Feature<__WilFeatureTraits_Feature_SystemLightTheme>::GetImpl'::`2'::impl;
    if ( (`wil::Feature<__WilFeatureTraits_Feature_SystemLightTheme>::GetImpl'::`2'::impl & 4) == 0 )
    {
      v21 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SystemLightTheme>::GetCachedFeatureEnabledState(
                         (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SystemLightTheme>::GetImpl'::`2'::impl,
                         &v24);
      v17 = v21;
    }
    v19 = 1;
    v20 = 3;
    wil::details::ReportUsageToService(
      (__int64)&unk_180344250,
      0x1191BDDu,
      (v17 >> 10) & 1,
      (v17 >> 11) & 1,
      (__int64)&v19,
      1u,
      3);
    AppsUseLightMode = SystemSettings::Personalization::ColorSingleton::get_AppsUseLightMode();
    SystemSettings::Personalization::ColorSingleton::s_showColorModes = AppsUseLightMode != SystemSettings::Personalization::ColorSingleton::get_SystemUsesLightMode();
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x58,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorsingleton.cpp",
      (const char *)(unsigned int)v15);
    return v16;
  }
}
