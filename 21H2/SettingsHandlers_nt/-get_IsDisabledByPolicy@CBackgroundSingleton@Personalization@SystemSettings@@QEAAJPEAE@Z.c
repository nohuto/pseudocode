/*
 * XREFs of ?get_IsDisabledByPolicy@CBackgroundSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z @ 0x180128A64
 * Callers:
 *     ?get_IsSetByGroupPolicy@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1800F2720 (-get_IsSetByGroupPolicy@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CBackgroundSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z @ 0x180128A30 (-get_IsEnabled@CBackgroundSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z.c)
 * Callees:
 *     ?IsWallpaperSetToFixedWallpaper@CBackgroundSingleton@Personalization@SystemSettings@@AEAA_NXZ @ 0x180128AA0 (-IsWallpaperSetToFixedWallpaper@CBackgroundSingleton@Personalization@SystemSettings@@AEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::CBackgroundSingleton::get_IsDisabledByPolicy(
        SystemSettings::Personalization::CBackgroundSingleton *this,
        bool *a2)
{
  DWORD v3; // eax
  SystemSettings::Personalization::CBackgroundSingleton *v4; // rcx

  v3 = SHRestricted(REST_NOCHANGINGWALLPAPER);
  *a2 = v3 != 0;
  if ( !v3 )
  {
    LOBYTE(v4) = 0;
    *a2 = SystemSettings::Personalization::CBackgroundSingleton::IsWallpaperSetToFixedWallpaper(v4);
  }
  return 0LL;
}
