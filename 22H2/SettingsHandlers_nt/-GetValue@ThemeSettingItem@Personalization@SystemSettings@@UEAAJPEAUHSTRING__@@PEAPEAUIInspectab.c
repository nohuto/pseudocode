/*
 * XREFs of ?GetValue@ThemeSettingItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180132340
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015CA0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180018800 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180055EB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180081C34 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAA_NXZ @ 0x1800FC970 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@d_ea_1800FC970.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::ThemeSettingItem::GetValue(
        const WCHAR **this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  int String; // ebx
  __int64 v8; // rdx
  const WCHAR *v10; // rax
  const WCHAR *v11; // rax
  const WCHAR *v12; // rax
  unsigned int v13; // esi
  const WCHAR *v14; // rax
  unsigned int v15; // esi
  const WCHAR *v16; // rax
  unsigned int v17; // esi
  const WCHAR *v18; // rax
  char v19; // si
  __int64 v20; // rdx
  const WCHAR *v21; // rax
  char v22; // si
  __int64 v23; // rdx
  const WCHAR *v24; // rax
  unsigned __int16 **v25; // r8
  void *v26; // rbp
  int ResourceStringById; // eax
  unsigned int v28; // r14d
  unsigned __int16 *v29; // rbx
  __int64 v30; // rdx
  int v31; // eax
  const WCHAR *v32; // rax
  char v33; // si
  __int64 v34; // rdx
  LPVOID pv[4]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  unsigned __int16 *v37; // [rsp+80h] [rbp+18h] BYREF

  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"ThemeImagePath", -1, 0) == 2 )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateString(this[26], a3);
    if ( String < 0 )
    {
      v8 = 63LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
        (const char *)(unsigned int)String);
      return (unsigned int)String;
    }
    return 0LL;
  }
  v10 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v10, -1, L"ThemeName", -1, 0) == 2 )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateString(this[29], a3);
    if ( String < 0 )
    {
      v8 = 67LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  v11 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v11, -1, L"SecondaryText", -1, 0) == 2 )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateString(this[32], a3);
    if ( String < 0 )
    {
      v8 = 71LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  v12 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v12, -1, L"ThemeColor", -1, 0) == 2 )
  {
    v13 = *((_DWORD *)this + 70);
    String = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( String < 0
      || (String = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                     SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                     v13,
                     a3),
          String < 0) )
    {
      *a3 = 0LL;
    }
    if ( String < 0 )
    {
      v8 = 75LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  v14 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v14, -1, L"BackgroundColor", -1, 0) == 2 )
  {
    v15 = *((_DWORD *)this + 71);
    String = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( String < 0
      || (String = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                     SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                     v15,
                     a3),
          String < 0) )
    {
      *a3 = 0LL;
    }
    if ( String < 0 )
    {
      v8 = 79LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  v16 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v16, -1, L"ThemeId", -1, 0) == 2 )
  {
    v17 = *((_DWORD *)this + 72);
    String = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( String < 0
      || (String = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 80LL))(
                     SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                     v17,
                     a3),
          String < 0) )
    {
      *a3 = 0LL;
    }
    if ( String < 0 )
    {
      v8 = 83LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  v18 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v18, -1, L"IsAutoColorEnabled", -1, 0) == 2 )
  {
    v19 = *((_BYTE *)this + 292);
    String = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( String < 0
      || (LOBYTE(v20) = v19,
          String = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                     SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                     v20,
                     a3),
          String < 0) )
    {
      *a3 = 0LL;
    }
    if ( String < 0 )
    {
      v8 = 87LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  v21 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v21, -1, L"IsBackgroundImageSupported", -1, 0) == 2 )
  {
    v22 = *((_BYTE *)this + 293);
    String = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( String < 0
      || (LOBYTE(v23) = v22,
          String = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                     SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                     v23,
                     a3),
          String < 0) )
    {
      *a3 = 0LL;
    }
    if ( String < 0 )
    {
      v8 = 91LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  v24 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v24, -1, L"ThemeAutomationName", -1, 0) != 2 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl) )
    {
      v32 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v32, -1, L"IsSpotlightTheme", -1, 0) == 2 )
      {
        v33 = *((_BYTE *)this + 294);
        String = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( String < 0
          || (LOBYTE(v34) = v33,
              String = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                         SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                         v34,
                         a3),
              String < 0) )
        {
          *a3 = 0LL;
        }
        if ( String < 0 )
        {
          v8 = 103LL;
          goto LABEL_4;
        }
      }
    }
    return 0LL;
  }
  v26 = 0LL;
  memset(pv, 0, 24);
  v37 = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_AutomationText",
                         &v37,
                         v25);
  v28 = ResourceStringById;
  v29 = v37;
  if ( ResourceStringById < 0 )
  {
    v30 = 97LL;
LABEL_48:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v30,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
      (const char *)(unsigned int)ResourceStringById);
    goto LABEL_49;
  }
  v31 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
          (__int64)pv,
          v37,
          this[29],
          this[32]);
  v28 = v31;
  if ( v31 >= 0 )
  {
    v26 = pv[0];
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)pv[0], a3);
    v28 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v30 = 99LL;
      goto LABEL_48;
    }
    if ( v26 )
      CoTaskMemFree(v26);
    if ( v29 )
      CoTaskMemFree(v29);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x62,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
    (const char *)(unsigned int)v31);
  v26 = pv[0];
LABEL_49:
  if ( v26 )
    CoTaskMemFree(v26);
  if ( v29 )
    CoTaskMemFree(v29);
  return v28;
}
