/*
 * XREFs of ?GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180121BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015CA0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DB0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180018800 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetNamedValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180018920 (-GetNamedValue@-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettin.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180055F34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAA_NXZ @ 0x1800FD750 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@d_ea_1800FD750.c)
 *     ?_GetTitlebarColor@PersonalizePreview@Personalization@SystemSettings@@AEAAKXZ @ 0x180121A2C (-_GetTitlebarColor@PersonalizePreview@Personalization@SystemSettings@@AEAAKXZ.c)
 *     ?GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x18012B304 (-GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z.c)
 *     ?GetWallpaper@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAPEAG@Z @ 0x18012BCB8 (-GetWallpaper@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAPEAG@Z.c)
 *     ?GetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1PEAE@Z @ 0x18012FBEC (-GetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1PEAE@Z.c)
 *     ?get_IsTransparencyEnabled@ColorSingleton@Personalization@SystemSettings@@SAJPEAE@Z @ 0x18012FE10 (-get_IsTransparencyEnabled@ColorSingleton@Personalization@SystemSettings@@SAJPEAE@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall SystemSettings::Personalization::PersonalizePreview::GetNamedValue(
        SystemSettings::Personalization::PersonalizePreview *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  enum BackgroundType *v7; // rdx
  int Wallpaper; // eax
  int PVStatics; // ebx
  __int64 v10; // rdx
  int String; // eax
  int v13; // eax
  const WCHAR *v14; // rax
  ULONG v15; // esi
  __int64 v16; // rcx
  __int64 v17; // rdx
  const WCHAR *v18; // rax
  __int64 v19; // rcx
  enum BackgroundType *v20; // rdx
  bool v21; // si
  __int64 v22; // rdx
  const WCHAR *v23; // rax
  __int64 v24; // rcx
  enum BackgroundType *v25; // rdx
  bool v26; // si
  __int64 v27; // rdx
  const WCHAR *v28; // rax
  HSTRING *v29; // r8
  int v30; // eax
  int v31; // esi
  HSTRING v32; // rbx
  __int64 v33; // rdx
  const WCHAR *v34; // rax
  const WCHAR *v35; // rax
  HKEY v36; // rcx
  int v37; // eax
  NTSTATUS v38; // eax
  signed int v39; // eax
  unsigned __int64 v40; // r9
  unsigned int v41; // esi
  unsigned int v42; // esi
  const WCHAR *v43; // rax
  int IsTransparencyEnabled; // eax
  __int64 v45; // rdx
  const WCHAR *v46; // rax
  HKEY v47; // rcx
  int RegBoolean; // eax
  unsigned int v49; // ebx
  unsigned int ColorFromPreference; // esi
  const WCHAR *v51; // rax
  int v52; // eax
  __int64 v53; // rdx
  const WCHAR *v54; // rax
  HKEY v55; // rcx
  int v56; // eax
  int v57; // ebx
  unsigned int v58; // esi
  const WCHAR *v59; // rax
  unsigned int v60; // esi
  const WCHAR *v61; // rax
  unsigned int v62; // esi
  const WCHAR *v63; // rax
  unsigned int v64; // esi
  const WCHAR *v65; // rax
  unsigned int v66; // esi
  const WCHAR *v67; // rax
  SystemSettings::Personalization::PersonalizePreview *v68; // rcx
  unsigned int TitlebarColor; // esi
  const WCHAR *v70; // rax
  SystemSettings::Personalization::PersonalizePreview *v71; // rcx
  int v72; // ebx
  __int64 v73; // rdx
  unsigned int v74; // esi
  const WCHAR *v75; // rax
  __int64 v76; // rcx
  const WCHAR *v77; // rax
  const WCHAR *v78; // rax
  const WCHAR *v79; // rax
  HSTRING *v80; // r8
  int ResourceStringById; // eax
  unsigned __int64 v82; // r9
  __int64 v83; // rdx
  const WCHAR *v84; // rax
  const unsigned __int16 *v85; // rax
  const WCHAR *v86; // rax
  const unsigned __int16 *v87; // rcx
  LPVOID pv; // [rsp+30h] [rbp-30h] BYREF
  __int64 v89; // [rsp+38h] [rbp-28h]
  __int64 v90; // [rsp+40h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  HSTRING pvParam; // [rsp+A0h] [rbp+40h] BYREF
  ULONG ChangeStamp; // [rsp+A8h] [rbp+48h] BYREF

  WindowsGetStringRawBuffer(a2, 0LL);
  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"PreviewImagePath", -1, 0) == 2 )
  {
    LODWORD(pvParam) = 0;
    SystemSettings::Personalization::GetCurrentBackgroundTypeUnvalidated(
      (SystemSettings::Personalization *)&pvParam,
      v7);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl) )
    {
      if ( !(_DWORD)pvParam )
      {
        pv = 0LL;
        v89 = -1LL;
        v90 = -1LL;
        Wallpaper = SystemSettings::Personalization::DesktopWallpaperHelper::GetWallpaper(
                      (SystemSettings::Personalization::PersonalizePreview *)((char *)this + 304),
                      (unsigned __int16 **)&pv);
        PVStatics = Wallpaper;
        if ( Wallpaper < 0 )
        {
          v10 = 203LL;
LABEL_8:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v10,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
            (const char *)(unsigned int)Wallpaper);
          goto LABEL_9;
        }
        Wallpaper = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)pv, a3);
        PVStatics = Wallpaper;
        if ( Wallpaper < 0 )
        {
          v10 = 204LL;
          goto LABEL_8;
        }
        goto LABEL_28;
      }
      if ( (unsigned int)((_DWORD)pvParam - 2) <= 1 )
      {
        pv = 0LL;
        v89 = -1LL;
        v90 = -1LL;
        if ( (int)SystemSettings::Personalization::DesktopWallpaperHelper::GetWallpaper(
                    (SystemSettings::Personalization::PersonalizePreview *)((char *)this + 304),
                    (unsigned __int16 **)&pv) >= 0 )
        {
          String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)pv, a3);
          PVStatics = String;
          if ( String < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xD5,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
              (const char *)(unsigned int)String);
            goto LABEL_9;
          }
        }
        goto LABEL_28;
      }
    }
    else
    {
      if ( !(_DWORD)pvParam )
      {
        pv = 0LL;
        v89 = -1LL;
        v90 = -1LL;
        Wallpaper = SystemSettings::Personalization::DesktopWallpaperHelper::GetWallpaper(
                      (SystemSettings::Personalization::PersonalizePreview *)((char *)this + 304),
                      (unsigned __int16 **)&pv);
        PVStatics = Wallpaper;
        if ( Wallpaper < 0 )
        {
          v10 = 222LL;
          goto LABEL_8;
        }
        Wallpaper = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)pv, a3);
        PVStatics = Wallpaper;
        if ( Wallpaper < 0 )
        {
          v10 = 223LL;
          goto LABEL_8;
        }
        goto LABEL_28;
      }
      if ( (_DWORD)pvParam == 2 )
      {
        pv = 0LL;
        v89 = -1LL;
        v90 = -1LL;
        if ( (int)SystemSettings::Personalization::DesktopWallpaperHelper::GetWallpaper(
                    (SystemSettings::Personalization::PersonalizePreview *)((char *)this + 304),
                    (unsigned __int16 **)&pv) >= 0 )
        {
          v13 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)pv, a3);
          PVStatics = v13;
          if ( v13 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xE8,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
              (const char *)(unsigned int)v13);
LABEL_9:
            if ( pv )
              CoTaskMemFree(pv);
            return (unsigned int)PVStatics;
          }
        }
LABEL_28:
        if ( pv )
          CoTaskMemFree(pv);
      }
    }
    return 0LL;
  }
  v14 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v14, -1, L"BackgroundColor", -1, 0) == 2 )
  {
    LODWORD(pvParam) = 0;
    SystemParametersInfoW(0x1040u, 0, &pvParam, 0);
    if ( (_DWORD)pvParam )
    {
      v15 = 0;
      ChangeStamp = 0;
    }
    else
    {
      PVStatics = -2147467259;
      v16 = *((_QWORD *)this + 38);
      if ( !v16
        || (PVStatics = (*(__int64 (__fastcall **)(__int64, ULONG *))(*(_QWORD *)v16 + 72LL))(v16, &ChangeStamp),
            PVStatics < 0) )
      {
        v17 = 249LL;
        goto LABEL_43;
      }
      v15 = ChangeStamp;
    }
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v15,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    if ( PVStatics >= 0 )
      return 0LL;
    v17 = 251LL;
LABEL_43:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      (const char *)(unsigned int)PVStatics);
    return (unsigned int)PVStatics;
  }
  v18 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v18, -1, L"PreviewImageVisibility", -1, 0) == 2 )
  {
    PVStatics = -2147467259;
    v19 = *((_QWORD *)this + 38);
    if ( v19
      && (PVStatics = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v19 + 88LL))(v19, &pvParam),
          PVStatics >= 0) )
    {
      if ( (_DWORD)pvParam == 1 )
      {
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( PVStatics < 0
          || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            0LL,
                            a3),
              PVStatics < 0) )
        {
          *a3 = 0LL;
        }
        if ( PVStatics >= 0 )
          return 0LL;
        v17 = 260LL;
      }
      else
      {
        SystemSettings::Personalization::GetCurrentBackgroundTypeUnvalidated(
          (SystemSettings::Personalization *)&ChangeStamp,
          v20);
        v21 = ChangeStamp != 1;
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( PVStatics < 0
          || (LOBYTE(v22) = v21,
              PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            v22,
                            a3),
              PVStatics < 0) )
        {
          *a3 = 0LL;
        }
        if ( PVStatics >= 0 )
          return 0LL;
        v17 = 266LL;
      }
    }
    else
    {
      v17 = 256LL;
    }
    goto LABEL_43;
  }
  v23 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v23, -1, L"PreviewImageTileVisibility", -1, 0) == 2 )
  {
    PVStatics = -2147467259;
    v24 = *((_QWORD *)this + 38);
    if ( v24
      && (PVStatics = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v24 + 88LL))(v24, &pvParam),
          PVStatics >= 0) )
    {
      if ( (_DWORD)pvParam == 1 )
      {
        SystemSettings::Personalization::GetCurrentBackgroundTypeUnvalidated(
          (SystemSettings::Personalization *)&ChangeStamp,
          v25);
        v26 = ChangeStamp != 1;
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( PVStatics < 0
          || (LOBYTE(v27) = v26,
              PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            v27,
                            a3),
              PVStatics < 0) )
        {
          *a3 = 0LL;
        }
        if ( PVStatics >= 0 )
          return 0LL;
        v17 = 282LL;
      }
      else
      {
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( PVStatics < 0
          || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            0LL,
                            a3),
              PVStatics < 0) )
        {
          *a3 = 0LL;
        }
        if ( PVStatics >= 0 )
          return 0LL;
        v17 = 276LL;
      }
    }
    else
    {
      v17 = 272LL;
    }
    goto LABEL_43;
  }
  v28 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v28, -1, L"PreviewDescription", -1, 0) != 2 )
  {
    v35 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v35, -1, L"TaskbarColor", -1, 0) != 2 )
    {
      v43 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v43, -1, L"TaskbarOpacity", -1, 0) == 2 )
      {
        LOBYTE(pvParam) = 0;
        IsTransparencyEnabled = SystemSettings::Personalization::ColorSingleton::get_IsTransparencyEnabled((unsigned __int8 *)&pvParam);
        if ( IsTransparencyEnabled < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x132,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
            (const char *)(unsigned int)IsTransparencyEnabled);
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( PVStatics < 0
          || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 120LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            v45,
                            a3),
              PVStatics < 0) )
        {
          *a3 = 0LL;
        }
        if ( PVStatics >= 0 )
          return 0LL;
        v17 = 308LL;
        goto LABEL_43;
      }
      v46 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v46, -1, L"StartColor", -1, 0) == 2 )
      {
        LOBYTE(pvParam) = 0;
        RegBoolean = SystemSettings::Personalization::ColorSingleton::GetRegBoolean(
                       v47,
                       L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
                       L"ColorPrevalence",
                       (unsigned __int8 *)&pvParam);
        if ( RegBoolean < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x13A,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
            (const char *)(unsigned int)RegBoolean);
        v49 = (_BYTE)pvParam != 0 ? 0xFFFFFF2E : 0;
        pvParam = 0LL;
        GetUserColorPreference(&pvParam, 0LL);
        ColorFromPreference = GetColorFromPreference(&pvParam, v49 + 215, 0LL, 1LL);
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( PVStatics < 0
          || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            ColorFromPreference,
                            a3),
              PVStatics < 0) )
        {
          *a3 = 0LL;
        }
        if ( PVStatics >= 0 )
          return 0LL;
        v17 = 318LL;
        goto LABEL_43;
      }
      v51 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v51, -1, L"StartOpacity", -1, 0) == 2 )
      {
        LOBYTE(pvParam) = 0;
        v52 = SystemSettings::Personalization::ColorSingleton::get_IsTransparencyEnabled((unsigned __int8 *)&pvParam);
        if ( v52 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x144,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
            (const char *)(unsigned int)v52);
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( PVStatics < 0
          || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 120LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            v53,
                            a3),
              PVStatics < 0) )
        {
          *a3 = 0LL;
        }
        if ( PVStatics >= 0 )
          return 0LL;
        v17 = 327LL;
        goto LABEL_43;
      }
      v54 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v54, -1, L"StartTextColor", -1, 0) == 2 )
      {
        LOBYTE(pvParam) = 0;
        v56 = SystemSettings::Personalization::ColorSingleton::GetRegBoolean(
                v55,
                L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
                L"ColorPrevalence",
                (unsigned __int8 *)&pvParam);
        if ( v56 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x14D,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
            (const char *)(unsigned int)v56);
        v57 = (_BYTE)pvParam != 0 ? 0xF7 : 0;
        pvParam = 0LL;
        GetUserColorPreference(&pvParam, 0LL);
        v58 = GetColorFromPreference(&pvParam, (unsigned int)(v57 + 8), 0LL, 1LL);
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( PVStatics < 0
          || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            v58,
                            a3),
              PVStatics < 0) )
        {
          *a3 = 0LL;
        }
        if ( PVStatics >= 0 )
          return 0LL;
        v17 = 337LL;
        goto LABEL_43;
      }
      v59 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v59, -1, L"WindowBackgroundColor", -1, 0) == 2 )
      {
        pvParam = 0LL;
        GetUserColorPreference(&pvParam, 0LL);
        v60 = GetColorFromPreference(&pvParam, 210LL, 0LL, 1LL);
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( PVStatics < 0
          || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            v60,
                            a3),
              PVStatics < 0) )
        {
          *a3 = 0LL;
        }
        if ( PVStatics >= 0 )
          return 0LL;
        v17 = 342LL;
        goto LABEL_43;
      }
      v61 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v61, -1, L"WindowColor", -1, 0) == 2 )
      {
        pvParam = 0LL;
        GetUserColorPreference(&pvParam, 0LL);
        v62 = GetColorFromPreference(&pvParam, 4LL, 0LL, 1LL);
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( PVStatics < 0
          || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            v62,
                            a3),
              PVStatics < 0) )
        {
          *a3 = 0LL;
        }
        if ( PVStatics >= 0 )
          return 0LL;
        v17 = 347LL;
        goto LABEL_43;
      }
      v63 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v63, -1, L"TileColor", -1, 0) == 2 )
      {
        pvParam = 0LL;
        GetUserColorPreference(&pvParam, 0LL);
        v64 = GetColorFromPreference(&pvParam, 4LL, 0LL, 1LL);
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( PVStatics < 0
          || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            v64,
                            a3),
              PVStatics < 0) )
        {
          *a3 = 0LL;
        }
        if ( PVStatics >= 0 )
          return 0LL;
        v17 = 352LL;
        goto LABEL_43;
      }
      v65 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v65, -1, L"WindowTextColor", -1, 0) == 2 )
      {
        pvParam = 0LL;
        GetUserColorPreference(&pvParam, 0LL);
        v66 = GetColorFromPreference(&pvParam, 0LL, 0LL, 1LL);
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( PVStatics < 0
          || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            v66,
                            a3),
              PVStatics < 0) )
        {
          *a3 = 0LL;
        }
        if ( PVStatics >= 0 )
          return 0LL;
        v17 = 357LL;
        goto LABEL_43;
      }
      v67 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v67, -1, L"WindowMenubarColor", -1, 0) == 2 )
      {
        TitlebarColor = SystemSettings::Personalization::PersonalizePreview::_GetTitlebarColor(v68);
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( PVStatics < 0
          || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            TitlebarColor,
                            a3),
              PVStatics < 0) )
        {
          *a3 = 0LL;
        }
        if ( PVStatics >= 0 )
          return 0LL;
        v17 = 361LL;
        goto LABEL_43;
      }
      v70 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v70, -1, L"WindowMenubarTextColor", -1, 0) == 2 )
      {
        v72 = SystemSettings::Personalization::PersonalizePreview::_GetTitlebarColor(v71);
        pvParam = 0LL;
        GetUserColorPreference(&pvParam, 0LL);
        v73 = 292LL;
        if ( BYTE2(v72) + 5 * BYTE1(v72) + 2 * (unsigned int)(unsigned __int8)v72 > 0x400 )
          v73 = 321LL;
        v74 = GetColorFromPreference(&pvParam, v73, 0LL, 1LL);
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( PVStatics < 0
          || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            v74,
                            a3),
              PVStatics < 0) )
        {
          *a3 = 0LL;
        }
        if ( PVStatics >= 0 )
          return 0LL;
        v17 = 370LL;
        goto LABEL_43;
      }
      v75 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v75, -1, L"FillType", -1, 0) == 2 )
      {
        LODWORD(pvParam) = 0;
        PVStatics = -2147467259;
        v76 = *((_QWORD *)this + 38);
        if ( v76
          && (PVStatics = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v76 + 88LL))(v76, &pvParam),
              PVStatics >= 0) )
        {
          if ( (_DWORD)pvParam )
          {
            switch ( (_DWORD)pvParam )
            {
              case 2:
                PVStatics = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)L"Fill", a3);
                if ( PVStatics >= 0 )
                  return 0LL;
                v17 = 383LL;
                break;
              case 3:
                PVStatics = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)L"Uniform", a3);
                if ( PVStatics >= 0 )
                  return 0LL;
                v17 = 387LL;
                break;
              case 4:
                PVStatics = SystemSettings::DataModel::PropValueHelper::CreateString(
                              (const WCHAR *)L"UniformToFill",
                              a3);
                if ( PVStatics >= 0 )
                  return 0LL;
                v17 = 391LL;
                break;
              case 1:
                PVStatics = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)L"None", a3);
                if ( PVStatics >= 0 )
                  return 0LL;
                v17 = 395LL;
                break;
              default:
                PVStatics = SystemSettings::DataModel::PropValueHelper::CreateString(
                              (const WCHAR *)L"UniformToFill",
                              a3);
                if ( PVStatics >= 0 )
                  return 0LL;
                v17 = 399LL;
                break;
            }
          }
          else
          {
            PVStatics = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)L"None", a3);
            if ( PVStatics >= 0 )
              return 0LL;
            v17 = 379LL;
          }
        }
        else
        {
          v17 = 375LL;
        }
        goto LABEL_43;
      }
      v77 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v77, -1, L"IsSlideshowEnabled", -1, 0) == 2 )
      {
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( PVStatics < 0
          || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            0LL,
                            a3),
              PVStatics < 0) )
        {
          *a3 = 0LL;
        }
        if ( PVStatics >= 0 )
          return 0LL;
        v17 = 404LL;
        goto LABEL_43;
      }
      v78 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v78, -1, L"IsLogoLayerEnabled", -1, 0) == 2 )
      {
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( PVStatics < 0
          || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            0LL,
                            a3),
              PVStatics < 0) )
        {
          *a3 = 0LL;
        }
        if ( PVStatics >= 0 )
          return 0LL;
        v17 = 408LL;
        goto LABEL_43;
      }
      v79 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v79, -1, L"SampleTextContent", -1, 0) != 2 )
      {
        v84 = WindowsGetStringRawBuffer(a2, 0LL);
        if ( CompareStringOrdinal(v84, -1, L"StartMoreTilesVisibility", -1, 0) == 2 )
        {
          v85 = L"Collapsed";
          if ( byte_180341888 )
            v85 = L"Visible";
          PVStatics = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v85, a3);
          if ( PVStatics >= 0 )
            return 0LL;
          v17 = 418LL;
        }
        else
        {
          v86 = WindowsGetStringRawBuffer(a2, 0LL);
          if ( CompareStringOrdinal(v86, -1, L"StartLessTilesVisibility", -1, 0) == 2 )
          {
            v87 = L"Visible";
            if ( byte_180341888 )
              v87 = L"Collapsed";
            PVStatics = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v87, a3);
            if ( PVStatics >= 0 )
              return 0LL;
            v17 = 422LL;
          }
          else
          {
            PVStatics = SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetNamedValue(
                          (__int64)this,
                          (__int64)a2,
                          a3);
            if ( PVStatics >= 0 )
              return 0LL;
            v17 = 426LL;
          }
        }
        goto LABEL_43;
      }
      WindowsDeleteString(0LL);
      pvParam = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_PersonalizePerview_SampleTextContent",
                             &pvParam,
                             v80);
      v31 = ResourceStringById;
      v32 = pvParam;
      if ( ResourceStringById >= 0 )
      {
        v31 = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( v31 < 0
          || (v31 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, HSTRING, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                      SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                      v32,
                      a3),
              v31 < 0) )
        {
          *a3 = 0LL;
        }
        if ( v31 >= 0 )
          goto LABEL_210;
        v82 = (unsigned int)v31;
        v83 = 414LL;
      }
      else
      {
        v82 = (unsigned int)ResourceStringById;
        v83 = 413LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v83,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
        (const char *)v82);
      goto LABEL_80;
    }
    LOBYTE(pvParam) = 0;
    v37 = SystemSettings::Personalization::ColorSingleton::GetRegBoolean(
            v36,
            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
            L"ColorPrevalence",
            (unsigned __int8 *)&pvParam);
    if ( v37 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x128,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
        (const char *)(unsigned int)v37);
    if ( (_BYTE)pvParam )
    {
      LODWORD(pvParam) = 0;
      v38 = RtlQueryWnfStateData(
              &ChangeStamp,
              WNF_TMCN_ISTABLETMODE,
              (PWNF_USER_CALLBACK)TabletModeHelpers::QueryTabletModeCallback,
              &pvParam,
              0LL);
      v39 = RtlNtStatusToDosError(v38);
      v40 = (unsigned __int16)v39 | 0x80070000;
      if ( v39 <= 0 )
        v40 = (unsigned int)v39;
      if ( (v40 & 0x80000000) != 0LL )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3D,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\TabletModeHelpers.h",
          (const char *)v40);
LABEL_91:
        v41 = 6;
        goto LABEL_93;
      }
      if ( (_DWORD)pvParam != 1 )
        goto LABEL_91;
    }
    v41 = 215;
LABEL_93:
    pvParam = 0LL;
    GetUserColorPreference(&pvParam, 0LL);
    v42 = GetColorFromPreference(&pvParam, v41, 0LL, 1LL);
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v42,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    if ( PVStatics >= 0 )
      return 0LL;
    v17 = 300LL;
    goto LABEL_43;
  }
  WindowsDeleteString(0LL);
  pvParam = 0LL;
  v30 = SystemSettings::DataModel::GetResourceStringById(
          (SystemSettings::DataModel *)L"SystemSettings_PersonalizePreviewDescription",
          &pvParam,
          v29);
  v31 = v30;
  v32 = pvParam;
  if ( v30 >= 0 )
  {
    v34 = WindowsGetStringRawBuffer(pvParam, 0LL);
    v30 = SystemSettings::DataModel::PropValueHelper::CreateString(v34, a3);
    v31 = v30;
    if ( v30 < 0 )
    {
      v33 = 289LL;
      goto LABEL_79;
    }
LABEL_210:
    WindowsDeleteString(v32);
    return 0LL;
  }
  v33 = 288LL;
LABEL_79:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v33,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
    (const char *)(unsigned int)v30);
LABEL_80:
  WindowsDeleteString(v32);
  return (unsigned int)v31;
}
