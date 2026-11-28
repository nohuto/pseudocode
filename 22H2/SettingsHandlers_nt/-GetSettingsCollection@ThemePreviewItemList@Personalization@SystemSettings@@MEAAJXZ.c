/*
 * XREFs of ?GetSettingsCollection@ThemePreviewItemList@Personalization@SystemSettings@@MEAAJXZ @ 0x1801235F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DB0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x180035DC0 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180055EB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180081C34 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 *     ?AddItemToPreviewList@ThemePreviewItemList@Personalization@SystemSettings@@AEAAJW4ThemePreviewItemType@23@PEBG11_NK@Z @ 0x1801232FC (-AddItemToPreviewList@ThemePreviewItemList@Personalization@SystemSettings@@AEAAJW4ThemePreviewIt.c)
 *     ?GetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAPEAUITheme@@@Z @ 0x180134370 (-GetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAPEAUITheme@@@Z.c)
 *     ?GetThemeImageName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180134A44 (-GetThemeImageName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@AEAV-$unique_any.c)
 *     ?GetThemeImageCount@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAH@Z @ 0x180134E60 (-GetThemeImageCount@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAH@Z.c)
 *     ?GetThemeColor@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAKPEA_N@Z @ 0x180134F60 (-GetThemeColor@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAKPEA_N@Z.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall SystemSettings::Personalization::ThemePreviewItemList::GetSettingsCollection(
        SystemSettings::Personalization::ThemePreviewItemList *this)
{
  RTL_SRWLOCK *v2; // r12
  int v3; // eax
  unsigned int v4; // r14d
  unsigned __int64 v5; // r9
  __int64 v6; // rdx
  unsigned int CurrentTheme; // eax
  __int64 v8; // rcx
  unsigned __int16 *v9; // rbx
  void *v10; // r15
  int ThemeImageName; // eax
  SystemSettings::Personalization::ThemeHelper *v12; // rcx
  __int64 v13; // rdx
  unsigned __int16 **v14; // r8
  int ResourceStringById; // eax
  int v16; // eax
  const unsigned __int16 *v17; // rax
  SystemSettings::Personalization::ThemeHelper *v18; // rcx
  unsigned __int16 **v19; // r8
  int v20; // eax
  void *v21; // rsi
  __int64 v22; // rdx
  __int64 v23; // rax
  int v24; // eax
  __int64 v25; // rdx
  LSTATUS ValueW; // eax
  unsigned __int64 v27; // r9
  unsigned __int16 **v28; // r8
  int v29; // eax
  unsigned __int16 *v30; // rdi
  __int64 v31; // rdx
  struct ITheme *v32; // rcx
  bool v34[8]; // [rsp+48h] [rbp-C0h] BYREF
  struct ITheme *v35; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int16 *pcbData; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v37[2]; // [rsp+60h] [rbp-A8h] BYREF
  BSTR bstrString; // [rsp+68h] [rbp-A0h] BYREF
  LPVOID v39; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int16 *v40; // [rsp+78h] [rbp-90h] BYREF
  LPVOID pv; // [rsp+80h] [rbp-88h] BYREF
  LPVOID v42[4]; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int16 pvData[264]; // [rsp+A8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F0h] [rbp+1E8h]

  v2 = (RTL_SRWLOCK *)((char *)this + 248);
  AcquireSRWLockExclusive((PSRWLOCK)this + 31);
  v42[3] = v2;
  v35 = 0LL;
  v3 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(*((_QWORD *)this + 26));
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = (unsigned int)v3;
    v6 = 94LL;
LABEL_73:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
      (const char *)v5);
    goto LABEL_52;
  }
  CurrentTheme = SystemSettings::Personalization::ThemeHelper::GetCurrentTheme(v35, &v35);
  v4 = CurrentTheme;
  if ( CurrentTheme )
  {
    if ( (int)(CurrentTheme + 0x80000000) >= 0 && CurrentTheme != -2147483638 )
    {
      v5 = CurrentTheme;
      v6 = 164LL;
      goto LABEL_73;
    }
    goto LABEL_51;
  }
  v39 = 0LL;
  v9 = 0LL;
  v40 = 0LL;
  v10 = 0LL;
  memset(v42, 0, 24);
  ThemeImageName = SystemSettings::Personalization::ThemeHelper::GetThemeImageName(v8, v35, &v39);
  v4 = ThemeImageName;
  if ( ThemeImageName < 0 )
  {
    v13 = 102LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
      (const char *)(unsigned int)ThemeImageName);
    goto LABEL_64;
  }
  ThemeImageName = SystemSettings::Personalization::ThemeHelper::GetThemeImageCount(v12, v35, (int *)&pcbData);
  v4 = ThemeImageName;
  if ( ThemeImageName != -2147024893 && ThemeImageName < 0 )
  {
    v13 = 107LL;
    goto LABEL_17;
  }
  v40 = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_FormatImage",
                         &v40,
                         v14);
  v4 = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    v9 = v40;
    v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
            (__int64)v42,
            v40,
            v39,
            (unsigned int)pcbData);
    v4 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6E,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)v16);
      v10 = v42[0];
      goto LABEL_64;
    }
    v10 = v42[0];
    v17 = (const unsigned __int16 *)v42[0];
    if ( (_DWORD)pcbData == 1 )
      v17 = (const unsigned __int16 *)v39;
    ThemeImageName = SystemSettings::Personalization::ThemePreviewItemList::AddItemToPreviewList(
                       (__int64)this,
                       0,
                       word_1802BB51C,
                       L"SystemSettings_Personalize_Themes_Background",
                       v17,
                       0,
                       0);
    v4 = ThemeImageName;
    if ( ThemeImageName < 0 )
    {
      v13 = 116LL;
      goto LABEL_17;
    }
    v37[0] = 0;
    pv = 0LL;
    SystemSettings::Personalization::ThemeHelper::GetThemeColor(v18, v35, v37, v34);
    pv = 0LL;
    v20 = SystemSettings::DataModel::GetResourceStringById(
            (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_AutoColor",
            (unsigned __int16 **)&pv,
            v19);
    v4 = v20;
    v21 = pv;
    if ( v20 < 0 )
    {
      v22 = 122LL;
LABEL_22:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v22,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)v20);
LABEL_62:
      if ( v21 )
        CoTaskMemFree(v21);
      goto LABEL_64;
    }
    v20 = SystemSettings::Personalization::ThemePreviewItemList::AddItemToPreviewList(
            (__int64)this,
            1,
            word_1802BB5D0,
            L"SystemSettings_Personalize_Themes_Color",
            (const unsigned __int16 *)pv,
            !v34[0],
            v37[0]);
    v4 = v20;
    if ( v20 < 0 )
    {
      v22 = 128LL;
      goto LABEL_22;
    }
    bstrString = 0LL;
    v23 = *(_QWORD *)v35;
    bstrString = 0LL;
    v24 = (*(__int64 (__fastcall **)(struct ITheme *, BSTR *))(v23 + 312))(v35, &bstrString);
    v4 = v24;
    if ( v24 < 0 )
    {
      v25 = 131LL;
LABEL_59:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v25,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)v24);
LABEL_60:
      if ( bstrString )
        SysFreeString(bstrString);
      goto LABEL_62;
    }
    v24 = SystemSettings::Personalization::ThemePreviewItemList::AddItemToPreviewList(
            (__int64)this,
            2,
            word_1802BB634,
            L"SystemSettings_Personalize_Themes_Sounds",
            (const unsigned __int16 *)bstrString,
            0,
            0);
    v4 = v24;
    if ( v24 < 0 )
    {
      v25 = 137LL;
      goto LABEL_59;
    }
    LODWORD(pcbData) = 520;
    ValueW = RegGetValueW(HKEY_CURRENT_USER, L"Control Panel\\Cursors", 0LL, 2u, 0LL, pvData, (LPDWORD)&pcbData);
    if ( ValueW )
      pvData[0] = 0;
    v27 = (unsigned __int16)ValueW | 0x80070000;
    if ( ValueW <= 0 )
      v27 = (unsigned int)ValueW;
    if ( (v27 & 0x80000000) == 0LL )
    {
      v24 = SystemSettings::Personalization::ThemePreviewItemList::AddItemToPreviewList(
              (__int64)this,
              3,
              word_1802BB36C,
              L"SystemSettings_Personalize_Themes_MouseCursor",
              pvData,
              0,
              0);
      v4 = v24;
      if ( v24 < 0 )
      {
        v25 = 158LL;
        goto LABEL_59;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x8C,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)v27);
      pcbData = 0LL;
      v29 = SystemSettings::DataModel::GetResourceStringById(
              (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_CustomCursor",
              &pcbData,
              v28);
      v4 = v29;
      v30 = pcbData;
      if ( v29 < 0 )
      {
        v31 = 143LL;
        goto LABEL_36;
      }
      v29 = SystemSettings::Personalization::ThemePreviewItemList::AddItemToPreviewList(
              (__int64)this,
              3,
              word_1802BB36C,
              L"SystemSettings_Personalize_Themes_MouseCursor",
              pcbData,
              0,
              0);
      v4 = v29;
      if ( v29 < 0 )
      {
        v31 = 149LL;
LABEL_36:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v31,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
          (const char *)(unsigned int)v29);
        if ( v30 )
          CoTaskMemFree(v30);
        goto LABEL_60;
      }
      if ( v30 )
        CoTaskMemFree(v30);
    }
    if ( bstrString )
      SysFreeString(bstrString);
    if ( v21 )
      CoTaskMemFree(v21);
    if ( v10 )
      CoTaskMemFree(v10);
    if ( v9 )
      CoTaskMemFree(v9);
    if ( v39 )
      CoTaskMemFree(v39);
LABEL_51:
    v4 = 0;
    goto LABEL_52;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x6D,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
    (const char *)(unsigned int)ResourceStringById);
  v9 = v40;
LABEL_64:
  if ( v10 )
    CoTaskMemFree(v10);
  if ( v9 )
    CoTaskMemFree(v9);
  if ( v39 )
    CoTaskMemFree(v39);
LABEL_52:
  v32 = v35;
  if ( v35 )
  {
    v35 = 0LL;
    (*(void (__fastcall **)(struct ITheme *))(*(_QWORD *)v32 + 16LL))(v32);
  }
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return v4;
}
