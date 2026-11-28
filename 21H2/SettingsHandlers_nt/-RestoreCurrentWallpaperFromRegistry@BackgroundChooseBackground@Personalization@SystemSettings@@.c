/*
 * XREFs of ?RestoreCurrentWallpaperFromRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x1800F8CD0
 * Callers:
 *     ?UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z @ 0x1800F8668 (-UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180013F40 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??1DesktopWallpaperHelper@Personalization@SystemSettings@@QEAA@XZ @ 0x1800C250C (--1DesktopWallpaperHelper@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightUdkOnByDefault@@@details@wil@@QEAA_NXZ @ 0x1800FD548 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightUdkOnByDefault@@@.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x18012BC64 (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::BackgroundChooseBackground::RestoreCurrentWallpaperFromRegistry(
        SystemSettings::Personalization::BackgroundChooseBackground *this)
{
  unsigned int v1; // ebx
  int v2; // eax
  signed int v3; // edi
  unsigned __int64 v4; // r9
  __int64 v5; // rdx
  __int64 v6; // rsi
  __int64 v7; // rax
  LSTATUS v8; // eax
  LSTATUS ValueW; // eax
  DWORD pcbData[2]; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-B8h] BYREF
  WCHAR FileName[264]; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR Value[264]; // [rsp+268h] [rbp+160h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+490h] [rbp+388h]

  v1 = 0;
  ppv = 0LL;
  v2 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = (unsigned int)v2;
    v5 = 603LL;
LABEL_31:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)v4);
    v1 = v3;
    goto LABEL_32;
  }
  pcbData[0] = 520;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightUdkOnByDefault>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightUdkOnByDefault>::GetImpl'::`2'::impl) )
  {
    if ( RegGetValueW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
           L"CurrentWallpaperPath",
           2u,
           0LL,
           FileName,
           pcbData) )
    {
      FileName[0] = 0;
    }
  }
  else
  {
    ValueW = RegGetValueW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
               L"CurrentWallpaperPath",
               2u,
               0LL,
               FileName,
               pcbData);
    if ( ValueW )
      FileName[0] = 0;
    v3 = (unsigned __int16)ValueW | 0x80070000;
    if ( ValueW <= 0 )
      v3 = ValueW;
    if ( v3 < 0 )
    {
      v5 = 625LL;
      goto LABEL_30;
    }
  }
  v6 = -1LL;
  v7 = -1LL;
  do
    ++v7;
  while ( FileName[v7] );
  if ( !v7 || GetFileAttributesW(FileName) == -1 )
  {
    if ( (int)StringCchPrintfW((wchar_t *)Value, 260LL, L"%s0", L"BackgroundHistoryPath") >= 0 )
    {
      pcbData[0] = 520;
      v8 = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
             Value,
             2u,
             0LL,
             FileName,
             pcbData);
      if ( v8 )
        FileName[0] = 0;
      v3 = (unsigned __int16)v8 | 0x80070000;
      if ( v8 <= 0 )
        v3 = v8;
      if ( v3 < 0 )
      {
        v5 = 647LL;
LABEL_30:
        v4 = (unsigned int)v3;
        goto LABEL_31;
      }
    }
    do
      ++v6;
    while ( FileName[v6] );
    if ( !v6 || GetFileAttributesW(FileName) == -1 )
      ExpandEnvironmentStringsW(L"%SystemRoot%\\web\\wallpaper\\windows\\img0.jpg", FileName, 0x104u);
  }
  v3 = -2147467259;
  if ( !ppv
    || (v3 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, WCHAR *))(*(_QWORD *)ppv + 24LL))(ppv, 0LL, FileName), v3 < 0) )
  {
    v5 = 663LL;
    goto LABEL_30;
  }
LABEL_32:
  SystemSettings::Personalization::DesktopWallpaperHelper::~DesktopWallpaperHelper((SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv);
  return v1;
}
