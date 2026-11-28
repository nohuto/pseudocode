/*
 * XREFs of ?GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x18012A524
 * Callers:
 *     ?GetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800F6A30 (-GetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@.c)
 *     ?SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1800F6CD0 (-SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?get_IsApplicable@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1800F8230 (-get_IsApplicable@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@BackgroundCustomColors@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1800F8D30 (-get_IsApplicable@BackgroundCustomColors@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1800F95A0 (-get_IsApplicable@BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1800F9FA0 (-get_IsApplicable@BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAAJPEAE@.c)
 *     ?get_IsApplicable@BackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1800FA2A0 (-get_IsApplicable@BackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1800FA660 (-get_IsApplicable@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetNamedValue@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800FF4B0 (-GetNamedValue@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIIns.c)
 *     ?get_IsApplicable@CBackgroundSourceManager@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801001E0 (-get_IsApplicable@CBackgroundSourceManager@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180120DC0 (-GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     ?RegistryChangeCallback_BackgroundWallpaper@CBackgroundSingleton@Personalization@SystemSettings@@CAXPEAX@Z @ 0x1801280C0 (-RegistryChangeCallback_BackgroundWallpaper@CBackgroundSingleton@Personalization@SystemSettings@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsWallpaperEnabled@Personalization@SystemSettings@@YAJAEA_N@Z @ 0x180129CF0 (-IsWallpaperEnabled@Personalization@SystemSettings@@YAJAEA_N@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::GetCurrentBackgroundTypeUnvalidated(
        SystemSettings::Personalization *this,
        enum BackgroundType *a2)
{
  signed int v3; // esi
  int IsWallpaperEnabled; // eax
  unsigned int v5; // edi
  LSTATUS ValueW; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int pvData; // [rsp+50h] [rbp+8h] BYREF
  DWORD pcbData; // [rsp+58h] [rbp+10h] BYREF

  LOBYTE(pvData) = 1;
  v3 = 0;
  *(_DWORD *)this = 0;
  IsWallpaperEnabled = SystemSettings::Personalization::IsWallpaperEnabled(
                         (SystemSettings::Personalization *)&pvData,
                         (bool *)a2);
  v5 = IsWallpaperEnabled;
  if ( IsWallpaperEnabled >= 0 )
  {
    if ( (_BYTE)pvData )
    {
      *(_DWORD *)this = 0;
      pvData = 0;
      pcbData = 4;
      ValueW = RegGetValueW(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
                 L"BackgroundType",
                 0x10u,
                 0LL,
                 &pvData,
                 &pcbData);
      v3 = (unsigned __int16)ValueW | 0x80070000;
      if ( ValueW <= 0 )
        v3 = ValueW;
      if ( v3 >= 0 )
        *(_DWORD *)this = pvData;
    }
    else
    {
      *(_DWORD *)this = 1;
    }
    return (unsigned int)v3;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x101,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundcommon.cpp",
      (const char *)(unsigned int)IsWallpaperEnabled);
    return v5;
  }
}
