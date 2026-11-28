/*
 * XREFs of ?GetProperty@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180104D60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015CA0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180018800 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetProperty@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180044EA0 (-GetProperty@-$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettin.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180055F34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_LoadInitialColor@ColorSetting_CustomColors@Personalization@SystemSettings@@AEAAJXZ @ 0x180104CD4 (-_LoadInitialColor@ColorSetting_CustomColors@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?RGBtoHSL@Personalization@SystemSettings@@YAXKPEAM00@Z @ 0x180131138 (-RGBtoHSL@Personalization@SystemSettings@@YAXKPEAM00@Z.c)
 *     ?GetAccentVariants@AccentColors@@SAXKMMM_NQEAK@Z @ 0x180213910 (-GetAccentVariants@AccentColors@@SAXKMMM_NQEAK@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall SystemSettings::Personalization::ColorSetting_CustomColors::GetProperty(
        SystemSettings::Personalization::ColorSetting_CustomColors *this,
        HSTRING string,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  int InitialColor; // ebx
  __int64 v8; // rdx
  unsigned int v10; // edi
  const WCHAR *v11; // rax
  unsigned int v12; // r14d
  const WCHAR *v13; // rax
  unsigned int v14; // edi
  const WCHAR *v15; // rax
  unsigned int v16; // r10d
  const WCHAR *v17; // rax
  HSTRING *v18; // r8
  int ResourceStringById; // eax
  int PVStatics; // edi
  HSTRING v21; // rbx
  unsigned __int64 v22; // r9
  __int64 v23; // rdx
  const WCHAR *v24; // rax
  HSTRING *v25; // r8
  int v26; // eax
  const WCHAR *v27; // rax
  HSTRING *v28; // r8
  int v29; // eax
  const WCHAR *v30; // rax
  bool v31; // di
  __int64 v32; // rdx
  const WCHAR *v33; // rax
  char v34; // di
  __int64 v35; // rdx
  const WCHAR *v36; // rax
  int v37; // ecx
  int v38; // ecx
  HSTRING *v39; // r8
  int v40; // eax
  __int64 v41; // rdx
  HSTRING *v42; // r8
  int v43; // eax
  float *bIgnoreCase; // [rsp+20h] [rbp-50h]
  bool bIgnoreCasea; // [rsp+20h] [rbp-50h]
  HSTRING stringa; // [rsp+30h] [rbp-40h] BYREF
  float v47; // [rsp+38h] [rbp-38h] BYREF
  float v48; // [rsp+3Ch] [rbp-34h] BYREF
  unsigned int v49[8]; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"InitialColor", -1, 0) == 2 )
  {
    InitialColor = SystemSettings::Personalization::ColorSetting_CustomColors::_LoadInitialColor(this);
    if ( InitialColor < 0 )
    {
      v8 = 518LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
        (const char *)(unsigned int)InitialColor);
      return (unsigned int)InitialColor;
    }
    v10 = *((_DWORD *)this + 63);
    InitialColor = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( InitialColor < 0
      || (InitialColor = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                           SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                           v10,
                           a3),
          InitialColor < 0) )
    {
      *a3 = 0LL;
    }
    if ( InitialColor < 0 )
    {
      v8 = 519LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  v11 = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(v11, -1, L"SelectedColor", -1, 0) == 2 )
  {
    v12 = *((_DWORD *)this + 63);
    if ( v12 == 195948557 )
    {
      InitialColor = SystemSettings::Personalization::ColorSetting_CustomColors::_LoadInitialColor(this);
      if ( InitialColor < 0 )
      {
        v8 = 525LL;
        goto LABEL_4;
      }
      v12 = *((_DWORD *)this + 63);
    }
    InitialColor = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( InitialColor < 0
      || (InitialColor = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                           SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                           v12,
                           a3),
          InitialColor < 0) )
    {
      *a3 = 0LL;
    }
    if ( InitialColor < 0 )
    {
      v8 = 528LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  v13 = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(v13, -1, L"CurrentCustomColor", -1, 0) == 2 )
  {
    v14 = *((_DWORD *)this + 63);
    InitialColor = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( InitialColor < 0
      || (InitialColor = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                           SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                           v14,
                           a3),
          InitialColor < 0) )
    {
      *a3 = 0LL;
    }
    if ( InitialColor < 0 )
    {
      v8 = 532LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  v15 = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(v15, -1, L"CurrentCustomColorB3", -1, 0) == 2 )
  {
    SystemSettings::Personalization::RGBtoHSL(
      (SystemSettings::Personalization *)*((unsigned int *)this + 63),
      (unsigned int)&stringa,
      &v48,
      &v47,
      bIgnoreCase);
    AccentColors::GetAccentVariants((AccentColorUtils *)v16, *(float *)&stringa, v48, v47, bIgnoreCasea, v49);
    InitialColor = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( InitialColor < 0
      || (InitialColor = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                           SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                           v49[6],
                           a3),
          InitialColor < 0) )
    {
      *a3 = 0LL;
    }
    if ( InitialColor < 0 )
    {
      v8 = 543LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  v17 = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(v17, -1, L"CustomColorDescription", -1, 0) == 2 )
  {
    WindowsDeleteString(0LL);
    stringa = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Personalize_Color_CustomColorDescription",
                           &stringa,
                           v18);
    PVStatics = ResourceStringById;
    v21 = stringa;
    if ( ResourceStringById < 0 )
    {
      v22 = (unsigned int)ResourceStringById;
      v23 = 548LL;
LABEL_40:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v23,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
        (const char *)v22);
LABEL_41:
      WindowsDeleteString(v21);
      return (unsigned int)PVStatics;
    }
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, HSTRING, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v21,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    if ( PVStatics < 0 )
    {
      v22 = (unsigned int)PVStatics;
      v23 = 549LL;
      goto LABEL_40;
    }
    goto LABEL_94;
  }
  v24 = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(v24, -1, L"CustomColorPreviewDescription", -1, 0) == 2 )
  {
    WindowsDeleteString(0LL);
    stringa = 0LL;
    v26 = SystemSettings::DataModel::GetResourceStringById(
            (SystemSettings::DataModel *)L"SystemSettings_Personalize_Color_CustomColorPreviewDescription",
            &stringa,
            v25);
    PVStatics = v26;
    v21 = stringa;
    if ( v26 < 0 )
    {
      v22 = (unsigned int)v26;
      v23 = 554LL;
      goto LABEL_40;
    }
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, HSTRING, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v21,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    if ( PVStatics < 0 )
    {
      v22 = (unsigned int)PVStatics;
      v23 = 555LL;
      goto LABEL_40;
    }
    goto LABEL_94;
  }
  v27 = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(v27, -1, L"CustomColorsPreviewText", -1, 0) == 2 )
  {
    WindowsDeleteString(0LL);
    stringa = 0LL;
    v29 = SystemSettings::DataModel::GetResourceStringById(
            (SystemSettings::DataModel *)L"SystemSettings_Personalize_Color_CustomColorPreviewText",
            &stringa,
            v28);
    PVStatics = v29;
    v21 = stringa;
    if ( v29 < 0 )
    {
      v22 = (unsigned int)v29;
      v23 = 560LL;
      goto LABEL_40;
    }
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, HSTRING, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v21,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    if ( PVStatics < 0 )
    {
      v22 = (unsigned int)PVStatics;
      v23 = 561LL;
      goto LABEL_40;
    }
    goto LABEL_94;
  }
  v30 = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(v30, -1, L"ShowCustomColorError", -1, 0) == 2 )
  {
    v31 = *((_DWORD *)this + 64) != 0;
    InitialColor = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( InitialColor < 0
      || (LOBYTE(v32) = v31,
          InitialColor = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                           SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                           v32,
                           a3),
          InitialColor < 0) )
    {
      *a3 = 0LL;
    }
    if ( InitialColor < 0 )
    {
      v8 = 565LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  v33 = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(v33, -1, L"ShowAdvancedColorOptions", -1, 0) == 2 )
  {
    v34 = *((_BYTE *)this + 248);
    InitialColor = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( InitialColor < 0
      || (LOBYTE(v35) = v34,
          InitialColor = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                           SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                           v35,
                           a3),
          InitialColor < 0) )
    {
      *a3 = 0LL;
    }
    if ( InitialColor < 0 )
    {
      v8 = 569LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  v36 = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(v36, -1, L"CustomColorErrorDescription", -1, 0) != 2 )
  {
    InitialColor = SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
                     (__int64)this,
                     string,
                     a3);
    if ( InitialColor < 0 )
    {
      v8 = 592LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  v21 = 0LL;
  v37 = *((_DWORD *)this + 64);
  if ( v37 )
  {
    v38 = v37 - 1;
    if ( v38 )
    {
      if ( v38 == 1 )
      {
        WindowsDeleteString(0LL);
        stringa = 0LL;
        v40 = SystemSettings::DataModel::GetResourceStringById(
                (SystemSettings::DataModel *)L"SystemSettings_Personalize_Color_CustomColorErrorDescription",
                &stringa,
                v39);
        PVStatics = v40;
        if ( v40 < 0 )
        {
          v41 = 585LL;
LABEL_79:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v41,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
            (const char *)(unsigned int)v40);
          v21 = stringa;
          goto LABEL_41;
        }
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        v21 = stringa;
        if ( PVStatics < 0
          || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, HSTRING, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            stringa,
                            a3),
              PVStatics < 0) )
        {
          *a3 = 0LL;
        }
        if ( PVStatics < 0 )
        {
          v22 = (unsigned int)PVStatics;
          v23 = 586LL;
          goto LABEL_40;
        }
      }
    }
    else
    {
      WindowsDeleteString(0LL);
      stringa = 0LL;
      v40 = SystemSettings::DataModel::GetResourceStringById(
              (SystemSettings::DataModel *)L"SystemSettings_Personalize_Color_CustomColorLumErrorDescription",
              &stringa,
              v42);
      PVStatics = v40;
      if ( v40 < 0 )
      {
        v41 = 581LL;
        goto LABEL_79;
      }
      PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
      v21 = stringa;
      if ( PVStatics < 0
        || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, HSTRING, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                          SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                          stringa,
                          a3),
            PVStatics < 0) )
      {
        *a3 = 0LL;
      }
      if ( PVStatics < 0 )
      {
        v22 = (unsigned int)PVStatics;
        v23 = 582LL;
        goto LABEL_40;
      }
    }
  }
  else
  {
    v43 = SystemSettings::DataModel::PropValueHelper::CreateString(&pszDefault, a3);
    PVStatics = v43;
    if ( v43 < 0 )
    {
      v22 = (unsigned int)v43;
      v23 = 578LL;
      goto LABEL_40;
    }
  }
LABEL_94:
  WindowsDeleteString(v21);
  return 0LL;
}
