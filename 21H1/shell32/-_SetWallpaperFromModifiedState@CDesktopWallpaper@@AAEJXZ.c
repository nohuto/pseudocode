/*
 * XREFs of ?_SetWallpaperFromModifiedState@CDesktopWallpaper@@AAEJXZ @ 0x69C8A1F1
 * Callers:
 *     ?_CommitModifiedState@CDesktopWallpaper@@AAEJXZ @ 0x69C897C2 (-_CommitModifiedState@CDesktopWallpaper@@AAEJXZ.c)
 *     ?_SetSlideshow@CDesktopWallpaper@@AAEJPAVCFileSource@@@Z @ 0x69C89FCC (-_SetSlideshow@CDesktopWallpaper@@AAEJPAVCFileSource@@@Z.c)
 * Callees:
 *     ?GetMonitorDevicePathAt@CDesktopWallpaper@@UAGJIPAPAG@Z @ 0x69C886A0 (-GetMonitorDevicePathAt@CDesktopWallpaper@@UAGJIPAPAG@Z.c)
 *     ?GetMonitorDevicePathCount@CDesktopWallpaper@@UAGJPAI@Z @ 0x69C88720 (-GetMonitorDevicePathCount@CDesktopWallpaper@@UAGJPAI@Z.c)
 *     ?GetWallpaper@CModifiedState@@QAEJPBGPAPAGPA_N@Z @ 0x69C88CBD (-GetWallpaper@CModifiedState@@QAEJPBGPAPAGPA_N@Z.c)
 *     ?_SetWallpaper@CDesktopWallpaper@@AAEJPBG0@Z @ 0x69C8A108 (-_SetWallpaper@CDesktopWallpaper@@AAEJPBG0@Z.c)
 *     ?_UpdateScreenWithAnimation@CDesktopWallpaper@@AAEX_N@Z @ 0x69C8A29D (-_UpdateScreenWithAnimation@CDesktopWallpaper@@AAEX_N@Z.c)
 */

int __thiscall CDesktopWallpaper::_SetWallpaperFromModifiedState(CDesktopWallpaper *this)
{
  CDesktopWallpaper *v1; // ebx
  int MonitorDevicePathCount; // esi
  signed int v3; // edi
  unsigned __int16 *v4; // ebx
  int MonitorDevicePathAt; // eax
  CDesktopWallpaper *v7; // [esp+Ch] [ebp-18h]
  unsigned int v8; // [esp+10h] [ebp-14h] BYREF
  unsigned __int16 *v9; // [esp+14h] [ebp-10h] BYREF
  CDesktopWallpaper *v10; // [esp+18h] [ebp-Ch]
  LPVOID pv; // [esp+1Ch] [ebp-8h] BYREF
  bool v12; // [esp+23h] [ebp-1h] BYREF

  pv = 0;
  v1 = this;
  v10 = this;
  v7 = (CDesktopWallpaper *)((char *)this + 16);
  MonitorDevicePathCount = CDesktopWallpaper::GetMonitorDevicePathCount((CDesktopWallpaper *)((char *)this + 16), &v8);
  v3 = -1;
  if ( MonitorDevicePathCount >= 0 )
  {
    do
    {
      if ( v3 >= (int)v8 )
        break;
      v4 = 0;
      v9 = 0;
      if ( v3 >= 0 )
      {
        MonitorDevicePathAt = CDesktopWallpaper::GetMonitorDevicePathAt(v7, v3, &v9);
        v4 = v9;
        MonitorDevicePathCount = MonitorDevicePathAt;
      }
      if ( MonitorDevicePathCount >= 0 )
      {
        MonitorDevicePathCount = CModifiedState::GetWallpaper(
                                   *((struct _DPA ***)v10 + 198),
                                   v3,
                                   v4,
                                   (unsigned __int16 **)&pv,
                                   &v12);
        if ( MonitorDevicePathCount >= 0 && v12 )
        {
          CDesktopWallpaper::_SetWallpaper(v10, v4, (unsigned __int16 *)pv);
          CoTaskMemFree(pv);
          pv = 0;
        }
      }
      CoTaskMemFree(v4);
      ++v3;
    }
    while ( MonitorDevicePathCount >= 0 );
    v1 = v10;
  }
  CDesktopWallpaper::_UpdateScreenWithAnimation(v1, 1);
  return MonitorDevicePathCount;
}
