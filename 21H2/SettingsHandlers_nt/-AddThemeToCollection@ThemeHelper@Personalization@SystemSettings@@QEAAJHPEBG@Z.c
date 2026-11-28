/*
 * XREFs of ?AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEBG@Z @ 0x180136620
 * Callers:
 *     ?ReloadCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180136324 (-ReloadCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DB0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18004461C (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180055EB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180070638 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180071FE8 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180082904 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 *     ?IsMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ @ 0x1800ACCCC (-IsMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAA_NXZ @ 0x1800FD750 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@d_ea_1800FD750.c)
 *     ?CreateInstance@ThemeSettingItem@Personalization@SystemSettings@@SAJHPEBGK_N00K11PEAPEAV123@@Z @ 0x180132EE8 (-CreateInstance@ThemeSettingItem@Personalization@SystemSettings@@SAJHPEBGK_N00K11PEAPEAV123@@Z.c)
 *     ?GetThemeImageCount@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAH@Z @ 0x180135C40 (-GetThemeImageCount@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAH@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_SpotlightThemeCleanup@@@details@wil@@QEAA_NXZ @ 0x180138728 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_SpotlightThemeCleanup@@.c)
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z @ 0x180214E78 (-IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::AddThemeToCollection(
        SystemSettings::Personalization::ThemeHelper *this,
        __int64 a2,
        const WCHAR *a3)
{
  int v4; // edi
  int v5; // eax
  unsigned int v6; // r12d
  __int64 v7; // rdx
  __int64 v8; // rax
  int v9; // eax
  __int64 v10; // rdx
  int v11; // eax
  __int64 v12; // rdx
  CreativeFramework::Policy *v13; // rcx
  unsigned __int16 *v14; // rcx
  unsigned __int16 *v15; // rcx
  __int64 v16; // rax
  int ThemeImageCount; // eax
  SystemSettings::Personalization::ThemeHelper *v18; // rcx
  __int64 v19; // rdx
  unsigned __int16 **v20; // r8
  unsigned __int16 *v21; // r14
  int ResourceStringById; // eax
  __int64 v23; // rdx
  struct ITheme *v24; // rbx
  __int64 (__fastcall *v25)(struct ITheme *, BSTR *); // r12
  OLECHAR *v26; // rsi
  DWORD LastError; // edi
  unsigned __int16 **v28; // r8
  const char *v29; // r9
  int v30; // eax
  __int64 v31; // rax
  int v32; // eax
  const char *v33; // r9
  unsigned __int16 *v34; // r13
  char IsEnabled; // al
  unsigned __int16 **v36; // r8
  void *v37; // rsi
  int v38; // eax
  unsigned __int16 *v39; // rbx
  unsigned __int16 **v40; // r8
  int v41; // eax
  int v42; // eax
  __int64 v43; // rdx
  int v44; // eax
  int Instance; // eax
  __int64 (__fastcall ***v46)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v47; // rdx
  __int64 (__fastcall *v48)(_QWORD, GUID *, __int64 *); // r12
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // rcx
  struct ITheme *v52; // rcx
  char v54; // [rsp+50h] [rbp-69h]
  unsigned __int16 *v55; // [rsp+58h] [rbp-61h] BYREF
  struct ITheme *v56; // [rsp+60h] [rbp-59h] BYREF
  int v57; // [rsp+68h] [rbp-51h] BYREF
  __int64 v58; // [rsp+70h] [rbp-49h] BYREF
  LPVOID pv; // [rsp+78h] [rbp-41h] BYREF
  DWORD pdwValue[2]; // [rsp+80h] [rbp-39h] BYREF
  LPCWCH lpString2; // [rsp+88h] [rbp-31h] BYREF
  BSTR bstrString; // [rsp+90h] [rbp-29h] BYREF
  LPCWCH lpString1; // [rsp+98h] [rbp-21h] BYREF
  unsigned int v64; // [rsp+A0h] [rbp-19h] BYREF
  unsigned int v65; // [rsp+A4h] [rbp-15h] BYREF
  unsigned __int16 *v66; // [rsp+A8h] [rbp-11h] BYREF
  LPCWCH v67; // [rsp+B0h] [rbp-9h] BYREF
  BSTR v68; // [rsp+B8h] [rbp-1h] BYREF
  int v69; // [rsp+C0h] [rbp+7h] BYREF
  int v70; // [rsp+C4h] [rbp+Bh] BYREF
  unsigned __int16 *v71[9]; // [rsp+C8h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]
  int v74; // [rsp+128h] [rbp+6Fh]
  bool v75; // [rsp+138h] [rbp+7Fh]

  v74 = a2;
  v4 = a2;
  v56 = 0LL;
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, struct ITheme **))(**((_QWORD **)this + 23) + 72LL))(
         *((_QWORD *)this + 23),
         a2,
         &v56);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 574LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_121;
  }
  v5 = (*(__int64 (__fastcall **)(struct ITheme *, int *))(*(_QWORD *)v56 + 376LL))(v56, &v69);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 575LL;
    goto LABEL_5;
  }
  if ( v69 == 3 )
    goto LABEL_120;
  lpString1 = 0LL;
  v65 = 0;
  v54 = 1;
  v8 = *(_QWORD *)v56;
  lpString1 = 0LL;
  if ( (*(int (__fastcall **)(struct ITheme *, LPCWCH *))(v8 + 168))(v56, &lpString1) >= 0
    && CompareStringOrdinal(lpString1, -1, &pszDefault, -1, 1) != 2
    || (v54 = 0,
        v9 = (*(__int64 (__fastcall **)(struct ITheme *, unsigned int *))(*(_QWORD *)v56 + 512LL))(v56, &v65),
        v6 = v9,
        v9 >= 0) )
  {
    v64 = 0;
    v75 = 0;
    if ( (*(int (__fastcall **)(struct ITheme *, int *))(*(_QWORD *)v56 + 408LL))(v56, &v70) >= 0 && v70 )
    {
      v75 = 1;
    }
    else
    {
      v9 = (*(__int64 (__fastcall **)(struct ITheme *, unsigned int *))(*(_QWORD *)v56 + 104LL))(v56, &v64);
      v6 = v9;
      if ( v9 < 0 )
      {
        v10 = 599LL;
        goto LABEL_19;
      }
    }
    v57 = 0;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_SpotlightThemeCleanup>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_SpotlightThemeCleanup>::GetImpl'::`2'::impl) )
    {
      v55 = 0LL;
      v11 = (**(__int64 (__fastcall ***)(struct ITheme *, GUID *, unsigned __int16 **))v56)(
              v56,
              &GUID_f095c11c_8ea5_4659_8735_9dbb9fd5fa84,
              &v55);
      v6 = v11;
      if ( v11 < 0 )
      {
        v12 = 609LL;
LABEL_22:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v12,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v11);
        goto LABEL_30;
      }
      v11 = (*(__int64 (__fastcall **)(unsigned __int16 *, int *))(*(_QWORD *)v55 + 32LL))(v55, &v57);
      v6 = v11;
      if ( v11 < 0 )
      {
        v12 = 610LL;
        goto LABEL_22;
      }
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl)
        || !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl)
        || (pdwValue[0] = 0,
            SLGetWindowsInformationDWORD(L"ContentDeliveryManager-License-ContentDeliveryAllowed", pdwValue),
            !pdwValue[0])
        && !CreativeFramework::Policy::IsMicrosoftDomainAccount(v13)
        || !(unsigned __int8)CreativeFramework::Policy::IsPlacementPolicyAllowed(10LL) )
      {
        if ( v57 == 1 )
        {
          v6 = 0;
LABEL_30:
          v14 = v55;
          if ( v55 )
          {
            v55 = 0LL;
            (*(void (__fastcall **)(unsigned __int16 *))(*(_QWORD *)v14 + 16LL))(v14);
          }
          goto LABEL_98;
        }
      }
      v15 = v55;
      if ( v55 )
      {
        v55 = 0LL;
        (*(void (__fastcall **)(unsigned __int16 *))(*(_QWORD *)v15 + 16LL))(v15);
      }
    }
    v68 = 0LL;
    v16 = *(_QWORD *)v56;
    v68 = 0LL;
    ThemeImageCount = (*(__int64 (__fastcall **)(struct ITheme *, BSTR *))(v16 + 24))(v56, &v68);
    v6 = ThemeImageCount;
    if ( ThemeImageCount < 0 )
    {
      v19 = 622LL;
LABEL_39:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v19,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)ThemeImageCount);
LABEL_96:
      if ( v68 )
        SysFreeString(v68);
      goto LABEL_98;
    }
    ThemeImageCount = SystemSettings::Personalization::ThemeHelper::GetThemeImageCount(v18, v56, (int *)pdwValue);
    v6 = ThemeImageCount;
    if ( ThemeImageCount != -2147024893 && ThemeImageCount < 0 )
    {
      v19 = 630LL;
      goto LABEL_39;
    }
    bstrString = 0LL;
    v21 = 0LL;
    v66 = 0LL;
    lpString2 = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_DefaultText",
                           (unsigned __int16 **)&lpString2,
                           v20);
    v6 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v23 = 635LL;
LABEL_46:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v23,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)ResourceStringById);
LABEL_90:
      if ( v21 )
        CoTaskMemFree(v21);
      if ( lpString2 )
        CoTaskMemFree((LPVOID)lpString2);
      if ( bstrString )
        SysFreeString(bstrString);
      goto LABEL_96;
    }
    v24 = v56;
    v25 = *(__int64 (__fastcall **)(struct ITheme *, BSTR *))(*(_QWORD *)v56 + 312LL);
    v26 = bstrString;
    if ( bstrString )
    {
      LastError = GetLastError();
      SysFreeString(v26);
      SetLastError(LastError);
      v4 = v74;
    }
    bstrString = 0LL;
    ResourceStringById = v25(v24, &bstrString);
    v6 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v23 = 636LL;
      goto LABEL_46;
    }
    if ( CompareStringOrdinal(bstrString, -1, lpString2, -1, 1) == 2 )
    {
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &pv,
        (char *)&pszDefault,
        0xFFFFFFFFFFFFFFFFuLL,
        v29);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
        (void **)&v66,
        &pv);
      if ( pv )
        CoTaskMemFree(pv);
    }
    else
    {
      v66 = 0LL;
      v30 = SystemSettings::DataModel::GetResourceStringById(
              (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_SecondarySoundText",
              &v66,
              v28);
      v6 = v30;
      if ( v30 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x27F,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v30);
        v21 = v66;
        goto LABEL_90;
      }
    }
    pv = 0LL;
    v67 = 0LL;
    v31 = *(_QWORD *)v56;
    v67 = 0LL;
    v32 = (*(__int64 (__fastcall **)(struct ITheme *, const WCHAR *, LPCWCH *))(v31 + 296))(v56, L"Arrow", &v67);
    v21 = v66;
    if ( v32 >= 0 )
    {
      if ( CompareStringOrdinal(a3, -1, v67, -1, 1) != 2 )
      {
        pv = 0LL;
        v41 = SystemSettings::DataModel::GetResourceStringById(
                (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_SecondaryCursorText",
                (unsigned __int16 **)&pv,
                v40);
        v6 = v41;
        if ( v41 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x293,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
            (const char *)(unsigned int)v41);
          v37 = pv;
LABEL_86:
          if ( v67 )
            SysFreeString((BSTR)v67);
          if ( v37 )
            CoTaskMemFree(v37);
          goto LABEL_90;
        }
        goto LABEL_56;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x289,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v32);
    }
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v55,
      (char *)&pszDefault,
      0xFFFFFFFFFFFFFFFFuLL,
      v33);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
      &pv,
      (void **)&v55);
    if ( v55 )
      CoTaskMemFree(v55);
LABEL_56:
    v55 = 0LL;
    v34 = 0LL;
    memset(v71, 0, 24);
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl);
    v37 = pv;
    if ( IsEnabled && v57 )
    {
      v55 = 0LL;
      v38 = SystemSettings::DataModel::GetResourceStringById(
              (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_Spotlight_SecondaryText",
              &v55,
              v36);
      v6 = v38;
      v39 = v55;
      if ( v38 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x29E,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v38);
LABEL_82:
        if ( v34 )
          CoTaskMemFree(v34);
        if ( v39 )
          CoTaskMemFree(v39);
        goto LABEL_86;
      }
      v42 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
              (__int64)v71,
              v55);
      v6 = v42;
      if ( v42 < 0 )
      {
        v43 = 671LL;
LABEL_69:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v43,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v42);
        v34 = v71[0];
        goto LABEL_82;
      }
    }
    else
    {
      v55 = 0LL;
      v44 = SystemSettings::DataModel::GetResourceStringById(
              (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_SecondaryText",
              &v55,
              v36);
      v6 = v44;
      if ( v44 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2A3,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v44);
        v39 = v55;
        goto LABEL_82;
      }
      v39 = v55;
      v42 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
              (__int64)v71,
              v55,
              pdwValue[0],
              v21,
              v37);
      v6 = v42;
      if ( v42 < 0 )
      {
        v43 = 676LL;
        goto LABEL_69;
      }
    }
    *(_QWORD *)pdwValue = 0LL;
    v58 = 0LL;
    v34 = v71[0];
    Instance = SystemSettings::Personalization::ThemeSettingItem::CreateInstance(
                 v4,
                 (const unsigned __int16 *)lpString1,
                 v65,
                 v54,
                 (const unsigned __int16 *)v68,
                 v71[0],
                 v64,
                 v75,
                 v57 != 0,
                 (struct SystemSettings::Personalization::ThemeSettingItem **)pdwValue);
    v6 = Instance;
    v46 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))pdwValue;
    if ( Instance < 0 )
    {
      v47 = 691LL;
LABEL_78:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v47,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)Instance);
      v50 = v58;
      if ( v58 )
      {
        v58 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
      }
      if ( v46 )
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v46)[2])(v46);
      goto LABEL_82;
    }
    v48 = ***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))pdwValue;
    v49 = v58;
    if ( v58 )
    {
      v58 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
    }
    Instance = v48(v46, &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf, &v58);
    v6 = Instance;
    if ( Instance < 0 )
    {
      v47 = 692LL;
      goto LABEL_78;
    }
    Instance = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                 *((_QWORD *)this + 22),
                 0,
                 v58,
                 1);
    v6 = Instance;
    if ( Instance < 0 )
    {
      v47 = 693LL;
      goto LABEL_78;
    }
    v51 = v58;
    if ( v58 )
    {
      v58 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
    }
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v46)[2])(v46);
    if ( v34 )
      CoTaskMemFree(v34);
    if ( v39 )
      CoTaskMemFree(v39);
    if ( v67 )
      SysFreeString((BSTR)v67);
    if ( v37 )
      CoTaskMemFree(v37);
    if ( v21 )
      CoTaskMemFree(v21);
    if ( lpString2 )
      CoTaskMemFree((LPVOID)lpString2);
    if ( bstrString )
      SysFreeString(bstrString);
    if ( v68 )
      SysFreeString(v68);
    if ( lpString1 )
      SysFreeString((BSTR)lpString1);
LABEL_120:
    v6 = 0;
    goto LABEL_121;
  }
  v10 = 586LL;
LABEL_19:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
    (const char *)(unsigned int)v9);
LABEL_98:
  if ( lpString1 )
    SysFreeString((BSTR)lpString1);
LABEL_121:
  v52 = v56;
  if ( v56 )
  {
    v56 = 0LL;
    (*(void (__fastcall **)(struct ITheme *))(*(_QWORD *)v52 + 16LL))(v52);
  }
  return v6;
}
