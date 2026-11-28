/*
 * XREFs of ?GetCurrentBackgroundTypeValidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x18012B3DC
 * Callers:
 *     ?GetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800F7810 (-GetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@.c)
 *     ?RegistryChangeCallback_BackgroundWallpaper@CBackgroundSingleton@Personalization@SystemSettings@@CAXPEAX@Z @ 0x180128EA0 (-RegistryChangeCallback_BackgroundWallpaper@CBackgroundSingleton@Personalization@SystemSettings@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1DesktopWallpaperHelper@Personalization@SystemSettings@@QEAA@XZ @ 0x1800C250C (--1DesktopWallpaperHelper@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAA_NXZ @ 0x1800FD750 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@d_ea_1800FD750.c)
 *     ?IsWallpaperEnabled@Personalization@SystemSettings@@YAJAEA_N@Z @ 0x18012AAD0 (-IsWallpaperEnabled@Personalization@SystemSettings@@YAJAEA_N@Z.c)
 *     ?IsSpotlightEnabled@Personalization@SystemSettings@@YA_NXZ @ 0x18012ABEC (-IsSpotlightEnabled@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x18012BC64 (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?GetWallpaper@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAPEAG@Z @ 0x18012BCB8 (-GetWallpaper@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::GetCurrentBackgroundTypeValidated(
        SystemSettings::Personalization *this,
        enum BackgroundType *a2)
{
  bool v3; // si
  int v4; // eax
  int IsWallpaperEnabled; // ebx
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // eax
  bool *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rdx
  SystemSettings::Personalization *v15; // rcx
  bool v16; // zf
  char v17; // al
  int Wallpaper; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  LPVOID pv; // [rsp+20h] [rbp-20h] BYREF
  __int64 v22; // [rsp+28h] [rbp-18h]
  __int64 v23; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  LPVOID v25; // [rsp+70h] [rbp+30h] BYREF
  __int64 v26; // [rsp+78h] [rbp+38h] BYREF
  LPVOID ppv; // [rsp+80h] [rbp+40h] BYREF

  *(_DWORD *)this = 0;
  v3 = 0;
  v26 = 0LL;
  ppv = 0LL;
  v4 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
  IsWallpaperEnabled = v4;
  if ( v4 < 0 )
  {
    v6 = (unsigned int)v4;
    v7 = 53LL;
    goto LABEL_13;
  }
  v8 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  IsWallpaperEnabled = -2147467259;
  if ( !ppv
    || (IsWallpaperEnabled = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)ppv + 104LL))(ppv, &v26),
        IsWallpaperEnabled < 0) )
  {
    v6 = (unsigned int)IsWallpaperEnabled;
    v7 = 54LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundcommon.cpp",
      (const char *)v6);
    SystemSettings::Personalization::DesktopWallpaperHelper::~DesktopWallpaperHelper((SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv);
    v12 = v26;
    if ( v26 )
    {
      v26 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    goto LABEL_15;
  }
  v9 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v26 + 56LL))(v26, &v25);
  IsWallpaperEnabled = v9;
  if ( v9 < 0 )
  {
    v6 = (unsigned int)v9;
    v7 = 57LL;
    goto LABEL_13;
  }
  v3 = (_DWORD)v25 != 0;
  SystemSettings::Personalization::DesktopWallpaperHelper::~DesktopWallpaperHelper((SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv);
  v11 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  IsWallpaperEnabled = 0;
LABEL_15:
  if ( IsWallpaperEnabled < 0 )
  {
    v13 = 292LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundcommon.cpp",
      (const char *)(unsigned int)IsWallpaperEnabled);
    return (unsigned int)IsWallpaperEnabled;
  }
  LOBYTE(v25) = 1;
  IsWallpaperEnabled = SystemSettings::Personalization::IsWallpaperEnabled((SystemSettings::Personalization *)&v25, v10);
  if ( IsWallpaperEnabled < 0 )
  {
    v13 = 294LL;
    goto LABEL_17;
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl)
    || (v16 = !SystemSettings::Personalization::IsSpotlightEnabled(v15), v17 = 1, v16) )
  {
    v17 = 0;
  }
  if ( (_BYTE)v25 )
  {
    if ( v3 )
    {
      *(_DWORD *)this = 2;
    }
    else
    {
      if ( !v17 )
      {
        pv = 0LL;
        v22 = 0LL;
        v23 = 0LL;
        v25 = 0LL;
        Wallpaper = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&v25);
        IsWallpaperEnabled = Wallpaper;
        if ( Wallpaper >= 0 )
        {
          v22 = -1LL;
          v23 = -1LL;
          Wallpaper = SystemSettings::Personalization::DesktopWallpaperHelper::GetWallpaper(
                        (SystemSettings::Personalization::DesktopWallpaperHelper *)&v25,
                        (unsigned __int16 **)&pv);
          IsWallpaperEnabled = Wallpaper;
          if ( Wallpaper >= 0 )
          {
            v20 = v22;
            if ( v22 == -1 )
            {
              if ( pv )
              {
                v20 = -1LL;
                do
                  ++v20;
                while ( *((_WORD *)pv + v20) );
              }
              else
              {
                v20 = 0LL;
              }
              v22 = v20;
            }
            *(_DWORD *)this = v20 == 0;
            SystemSettings::Personalization::DesktopWallpaperHelper::~DesktopWallpaperHelper((SystemSettings::Personalization::DesktopWallpaperHelper *)&v25);
            if ( pv )
              CoTaskMemFree(pv);
            return 0LL;
          }
          v19 = 316LL;
        }
        else
        {
          v19 = 315LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v19,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundcommon.cpp",
          (const char *)(unsigned int)Wallpaper);
        SystemSettings::Personalization::DesktopWallpaperHelper::~DesktopWallpaperHelper((SystemSettings::Personalization::DesktopWallpaperHelper *)&v25);
        if ( pv )
          CoTaskMemFree(pv);
        return (unsigned int)IsWallpaperEnabled;
      }
      *(_DWORD *)this = 3;
    }
  }
  else
  {
    *(_DWORD *)this = 1;
  }
  return 0LL;
}
