/*
 * XREFs of ?TickWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z @ 0x69CF8280
 * Callers:
 *     <none>
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?GetIsEnabled@CSlideshowSettings@@QBEJHPAH@Z @ 0x6995E718 (-GetIsEnabled@CSlideshowSettings@@QBEJHPAH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?UpdateWallpaperTransition@@YGJW4WALLPAPER_TRANSITION_TYPE@@J@Z @ 0x69C659D0 (-UpdateWallpaperTransition@@YGJW4WALLPAPER_TRANSITION_TYPE@@J@Z.c)
 *     ?_GetTransitionAnimationDuration@CSlideshowWorker@@CGKXZ @ 0x69CF890D (-_GetTransitionAnimationDuration@CSlideshowWorker@@CGKXZ.c)
 *     ?_RoundNextTick@CSlideshowWorker@@AAEKK@Z @ 0x69CF8CB4 (-_RoundNextTick@CSlideshowWorker@@AAEKK@Z.c)
 *     ?_SendImages@CSlideshowWorker@@AAE_NPBG_N@Z @ 0x69CF8D3F (-_SendImages@CSlideshowWorker@@AAE_NPBG_N@Z.c)
 *     ?s_GetCurrentWallpaper@CSlideshow@@SGJPAGK@Z @ 0x69CF903A (-s_GetCurrentWallpaper@CSlideshow@@SGJPAGK@Z.c)
 *     _McTemplateU0zqqq_EtwEventWriteTransfer@24 @ 0x69CF9312 (_McTemplateU0zqqq_EtwEventWriteTransfer@24.c)
 *     ?GetInterval@CSlideshowSettings@@QBEJPAK@Z @ 0x69CFAD08 (-GetInterval@CSlideshowSettings@@QBEJPAK@Z.c)
 *     ?SetLastTickTime@CSlideshowSettings@@QAEJ_K@Z @ 0x69CFAF92 (-SetLastTickTime@CSlideshowSettings@@QAEJ_K@Z.c)
 *     ?PostSlideshowMessage@@YGJIIJ@Z @ 0x69CFB266 (-PostSlideshowMessage@@YGJIIJ@Z.c)
 */

int __thiscall CSlideshowWorker::TickWorkItem(CSlideshowWorker *this, unsigned int *a2, char a3, int a4)
{
  int IsEnabled; // edi
  bool v6; // cl
  unsigned int TransitionAnimationDuration; // eax
  unsigned int v8; // ecx
  CSlideshowSettings *v9; // ecx
  int v10; // ecx
  unsigned __int16 *v12; // [esp+0h] [ebp-230h]
  unsigned int v13; // [esp+0h] [ebp-230h]
  unsigned int v14; // [esp+4h] [ebp-22Ch]
  int v15; // [esp+4h] [ebp-22Ch]
  unsigned int v16; // [esp+Ch] [ebp-224h] BYREF
  char v17; // [esp+13h] [ebp-21Dh]
  _BYTE v18[8]; // [esp+14h] [ebp-21Ch] BYREF
  _FILETIME SystemTimeAsFileTime; // [esp+1Ch] [ebp-214h] BYREF
  WCHAR pszPath[260]; // [esp+24h] [ebp-20Ch] BYREF

  *a2 = 0;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)Shell_DesktopBackgroundSlideshow_Tick_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v18);
  IsEnabled = CSlideshowSettings::GetIsEnabled((CSlideshowWorker *)((char *)this + 12), (int)&v16, (int *)&v16);
  if ( IsEnabled >= 0 )
  {
    if ( v16 )
    {
      if ( CSlideshow::s_GetCurrentWallpaper(v12, v14) < 0 || !PathFileExistsW(pszPath) )
        pszPath[0] = 0;
      v17 = 0;
      if ( !UpdateWallpaperTransition(4, 0) && UpdateWallpaperTransition(2, 0) >= 0 )
        v17 = 1;
      CSlideshowWorker::_SendImages(this, pszPath, v6);
      if ( v17 )
        TransitionAnimationDuration = CSlideshowWorker::_GetTransitionAnimationDuration();
      else
        TransitionAnimationDuration = 0;
      UpdateWallpaperTransition(v17 != 0 ? 3 : 14, TransitionAnimationDuration);
      PostSlideshowMessage(v8, v13, v15);
      if ( !a3 )
      {
        IsEnabled = CSlideshowSettings::GetInterval((CSlideshowWorker *)((char *)this + 12), &v16);
        if ( IsEnabled >= 0 )
        {
          if ( v16 >= 0x493E0 )
          {
            GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
            CSlideshowSettings::SetLastTickTime(v9, *(_QWORD *)&SystemTimeAsFileTime);
          }
          *a2 = CSlideshowWorker::_RoundNextTick(this, v16);
        }
      }
    }
    else
    {
      *((_BYTE *)this + 568) = 1;
    }
  }
  v10 = _InterlockedExchange((volatile __int32 *)this + 1, 0);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      v10,
      (const EVENT_DESCRIPTOR *)Shell_DesktopBackgroundSlideshow_Tick_Stop,
      v10,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v18);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0zqqq_EtwEventWriteTransfer(L"CSlideshowWorker::TickWorkItem", IsEnabled, *a2, a3);
  }
  return IsEnabled;
}
