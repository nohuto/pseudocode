/*
 * XREFs of ?_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x1804F7250
 * Callers:
 *     ?_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x1804F6594 (-_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 *     ?_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z @ 0x1804F6F94 (-_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAA_NXZ @ 0x1801334C4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@d_ea_1801334C4.c)
 *     ?IsDesktopSpotlightEnabled@@YA_NXZ @ 0x18014A3FC (-IsDesktopSpotlightEnabled@@YA_NXZ.c)
 *     ?GetMonitorDevicePathAt@CDesktopWallpaper@@UEAAJIPEAPEAG@Z @ 0x1804F4CB0 (-GetMonitorDevicePathAt@CDesktopWallpaper@@UEAAJIPEAPEAG@Z.c)
 *     ?GetMonitorDevicePathCount@CDesktopWallpaper@@UEAAJPEAI@Z @ 0x1804F4D40 (-GetMonitorDevicePathCount@CDesktopWallpaper@@UEAAJPEAI@Z.c)
 *     ?GetWallpaper@CModifiedState@@QEAAJPEBGPEAPEAGPEA_N@Z @ 0x1804F53C8 (-GetWallpaper@CModifiedState@@QEAAJPEBGPEAPEAGPEA_N@Z.c)
 *     ?_SetWallpaper@CDesktopWallpaper@@AEAAJPEBG0@Z @ 0x1804F7148 (-_SetWallpaper@CDesktopWallpaper@@AEAAJPEBG0@Z.c)
 *     ?_UpdateScreenWithAnimation@CDesktopWallpaper@@AEAAX_N@Z @ 0x1804F7354 (-_UpdateScreenWithAnimation@CDesktopWallpaper@@AEAAX_N@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::_SetWallpaperFromModifiedState(struct _DPA ***this)
{
  signed int v2; // edi
  int MonitorDevicePathCount; // ebx
  bool i; // sf
  unsigned __int16 *v5; // rsi
  unsigned int v6; // r9d
  int MonitorDevicePathAt; // eax
  bool v9; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v10; // [rsp+58h] [rbp+10h] BYREF
  LPVOID pv; // [rsp+60h] [rbp+18h] BYREF
  unsigned __int16 *v12; // [rsp+68h] [rbp+20h] BYREF

  pv = 0LL;
  v2 = -1;
  MonitorDevicePathCount = CDesktopWallpaper::GetMonitorDevicePathCount((CDesktopWallpaper *)(this + 4), &v10);
  for ( i = MonitorDevicePathCount < 0; !i && v2 < (int)v10; i = MonitorDevicePathCount < 0 )
  {
    v5 = 0LL;
    v12 = 0LL;
    if ( v2 >= 0 )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl)
        && IsDesktopSpotlightEnabled() )
      {
        MonitorDevicePathCount = 0;
        break;
      }
      MonitorDevicePathAt = CDesktopWallpaper::GetMonitorDevicePathAt(
                              (CDesktopWallpaper *)(this + 4),
                              v2,
                              (char **)&v12,
                              v6);
      v5 = v12;
      MonitorDevicePathCount = MonitorDevicePathAt;
    }
    if ( MonitorDevicePathCount >= 0 )
    {
      MonitorDevicePathCount = CModifiedState::GetWallpaper(this[131], v5, (char **)&pv, &v9);
      if ( MonitorDevicePathCount >= 0 && v9 )
      {
        CDesktopWallpaper::_SetWallpaper((CDesktopWallpaper *)this, v5, (unsigned __int16 *)pv);
        CoTaskMemFree(pv);
        pv = 0LL;
      }
    }
    CoTaskMemFree(v5);
    ++v2;
  }
  CDesktopWallpaper::_UpdateScreenWithAnimation((CDesktopWallpaper *)this, 1);
  return (unsigned int)MonitorDevicePathCount;
}
