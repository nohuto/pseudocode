/*
 * XREFs of ?_OnWallpaperUpdate@CDesktopBrowser@@IAEJIJ@Z @ 0x69C66610
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z @ 0x69931720 (-_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?s_SetWallpaperHelper@CWallpaperRenderer@@SGJPBGK@Z @ 0x69909D0E (-s_SetWallpaperHelper@CWallpaperRenderer@@SGJPBGK@Z.c)
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IAEXIIJ@Z @ 0x699155DA (-_OnSystemParametersChanged@CDesktopBrowser@@IAEXIIJ@Z.c)
 *     ?_OnShowDesktopVisuals@CDesktopBrowser@@IAEXIJ@Z @ 0x699302B1 (-_OnShowDesktopVisuals@CDesktopBrowser@@IAEXIJ@Z.c)
 *     ?_EnsureAutoColorization@CDesktopBrowser@@IAEX_N@Z @ 0x6996C3C1 (-_EnsureAutoColorization@CDesktopBrowser@@IAEX_N@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CleanupAnimation@CDesktopBrowser@@IAEJ_N@Z @ 0x69C65A52 (-_CleanupAnimation@CDesktopBrowser@@IAEJ_N@Z.c)
 *     ?_CreateAndFadeWallpaper@CDesktopBrowser@@IAEJK@Z @ 0x69C65AD7 (-_CreateAndFadeWallpaper@CDesktopBrowser@@IAEJK@Z.c)
 *     ?_IsDesktopWallpaperInitialized@CDesktopBrowser@@IAE_NXZ @ 0x69C65FDC (-_IsDesktopWallpaperInitialized@CDesktopBrowser@@IAE_NXZ.c)
 *     ?_PrepareDesktopForAnimation@CDesktopBrowser@@IAEJ_N@Z @ 0x69C66A22 (-_PrepareDesktopForAnimation@CDesktopBrowser@@IAEJ_N@Z.c)
 *     ?_SetDWMAndImmersiveColor@CDesktopBrowser@@IAEXK@Z @ 0x69C66EA1 (-_SetDWMAndImmersiveColor@CDesktopBrowser@@IAEXK@Z.c)
 *     ?GetPosition@CDesktopWallpaper@@UAGJPAW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x69C887E0 (-GetPosition@CDesktopWallpaper@@UAGJPAW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?CountActiveMonitors@CWallpaperRenderer@@QBEIXZ @ 0x69C8B34A (-CountActiveMonitors@CWallpaperRenderer@@QBEIXZ.c)
 *     ?DisplayImage@CWallpaperRenderer@@QAEJJ@Z @ 0x69C8B795 (-DisplayImage@CWallpaperRenderer@@QAEJJ@Z.c)
 *     ?ExpireImages@CWallpaperRenderer@@QAEJJ@Z @ 0x69C8BAF6 (-ExpireImages@CWallpaperRenderer@@QAEJJ@Z.c)
 *     ?GetCurrentImages@CWallpaperRenderer@@QAEJJ@Z @ 0x69C8BD39 (-GetCurrentImages@CWallpaperRenderer@@QAEJJ@Z.c)
 *     ?GetLatestImage@CWallpaperRenderer@@QAEJPAGI@Z @ 0x69C8C34A (-GetLatestImage@CWallpaperRenderer@@QAEJPAGI@Z.c)
 */

int __thiscall CDesktopBrowser::_OnWallpaperUpdate(void **this, unsigned int a2, void *a3)
{
  int v3; // ebx
  CDesktopBrowser *v4; // edi
  int v5; // eax
  bool v6; // zf
  int LatestImage; // eax
  unsigned __int16 *v8; // edx
  int v9; // edx
  int v10; // eax
  _DWORD *v11; // edx
  unsigned int active; // eax
  int v13; // ecx
  unsigned int v14; // eax
  int v15; // edx
  int v16; // edx
  char *v17; // eax
  char *v18; // eax
  CDesktopBrowser *v19; // ecx
  int v21; // [esp+Ch] [ebp-20h] BYREF
  LPVOID pv; // [esp+10h] [ebp-1Ch] BYREF
  unsigned int v23; // [esp+14h] [ebp-18h] BYREF
  _BYTE v24[16]; // [esp+18h] [ebp-14h] BYREF

  v3 = 0;
  pv = a3;
  v4 = (CDesktopBrowser *)this;
  switch ( a2 )
  {
    case 0u:
      goto LABEL_7;
    case 1u:
      LatestImage = CDesktopBrowser::_CleanupAnimation((CDesktopBrowser *)this, 1);
      goto LABEL_19;
    case 2u:
      this[31] = (char *)this[31] + 1;
      if ( this[31] == (void *)1 )
        *((_BYTE *)this + 174) = 0;
LABEL_7:
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(
          (int)this,
          (const EVENT_DESCRIPTOR *)CDesktopBrowser_WallpaperAnimation_Setup_Start,
          (int)this,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v24);
      v5 = *((_DWORD *)v4 + 118) + 1;
      *((_DWORD *)v4 + 118) = v5;
      if ( *((_BYTE *)v4 + 175) && v5 == 1 )
        v3 = CDesktopBrowser::_PrepareDesktopForAnimation(v4, 1);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(
          (int)this,
          (const EVENT_DESCRIPTOR *)CDesktopBrowser_WallpaperAnimation_Setup_Stop,
          (int)this,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v24);
      return v3;
    case 3u:
      v6 = this[31] == (void *)1;
      this[31] = (char *)this[31] - 1;
      if ( v6 && *((_BYTE *)this + 174) && *((_BYTE *)this + 175) )
        LatestImage = CDesktopBrowser::_CreateAndFadeWallpaper((CDesktopBrowser *)this, (unsigned int)a3);
      else
        LatestImage = CDesktopBrowser::_CleanupAnimation((CDesktopBrowser *)this, 0);
      goto LABEL_19;
    case 4u:
      if ( this[118] && *((_BYTE *)this + 175) )
        goto LABEL_48;
      return 1;
    case 5u:
      v3 = -2147467259;
      if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized((CDesktopBrowser *)this) )
        return v3;
      LatestImage = CWallpaperRenderer::GetLatestImage(
                      (CWallpaperRenderer *)(*((_DWORD *)v4 + 62) + 24),
                      v8,
                      *((_DWORD *)v4 + 62) + 24);
      goto LABEL_19;
    case 6u:
      v3 = -2147467259;
      if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized((CDesktopBrowser *)this) )
        return v3;
      v10 = CWallpaperRenderer::DisplayImage((CWallpaperRenderer *)(*((_DWORD *)v4 + 62) + 24), v9);
      goto LABEL_25;
    case 7u:
      goto LABEL_27;
    case 8u:
      if ( CDesktopBrowser::_IsDesktopWallpaperInitialized((CDesktopBrowser *)this) )
      {
        active = CWallpaperRenderer::CountActiveMonitors((CWallpaperRenderer *)(*((_DWORD *)v4 + 62) + 24));
        v13 = *((_DWORD *)v4 + 62);
        v23 = active;
        if ( CDesktopWallpaper::GetPosition((CDesktopWallpaper *)(v13 + 16), (enum DESKTOP_WALLPAPER_POSITION *)&v21) >= 0
          && (v21 == 5 || v21 == 1)
          || v23 <= 1
          || (v14 = v23 + 1, v23 + 1 <= 1) )
        {
          v14 = 1;
        }
        v11 = pv;
      }
      else
      {
        v14 = 1;
      }
      *v11 = v14;
      return v3;
    case 9u:
      v3 = -2147467259;
      if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized((CDesktopBrowser *)this) )
        return v3;
      LatestImage = CWallpaperRenderer::GetCurrentImages((CWallpaperRenderer *)(*((_DWORD *)v4 + 62) + 24), v15);
LABEL_19:
      v3 = LatestImage;
      break;
    case 0xAu:
    case 0xBu:
      v3 = -2147467259;
      if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized((CDesktopBrowser *)this) )
        return v3;
      v10 = CWallpaperRenderer::ExpireImages((CWallpaperRenderer *)(*((_DWORD *)v4 + 62) + 24), a2 == 10 ? v16 : 0);
LABEL_25:
      v3 = v10;
      if ( v10 >= 0 )
      {
        this = (void **)v4;
LABEL_27:
        CDesktopBrowser::_OnSystemParametersChanged((HWND *)this, 0x140000001ALL, 0);
      }
      break;
    case 0xCu:
      if ( a3 )
      {
        CWallpaperRenderer::s_SetWallpaperHelper(pv, 1u);
        CoTaskMemFree(pv);
      }
      return v3;
    case 0xDu:
      v17 = (char *)this[125];
      if ( a3 )
      {
        this[125] = v17 + 1;
        CDesktopBrowser::_OnShowDesktopVisuals((CDesktopBrowser *)this, 1u, 0);
        CDesktopBrowser::_PrepareDesktopForAnimation(v4, 1);
        v18 = (char *)*((_DWORD *)v4 + 125);
      }
      else
      {
        v18 = v17 - 1;
        this[125] = v18;
      }
      *(_BYTE *)(*((_DWORD *)v4 + 62) + 61) = v18 != 0;
LABEL_48:
      v3 = 0;
      break;
    case 0xEu:
      if ( a3 == (void *)-1 && QISearch(this[62], &stru_6980BBBC, &_GUID_c182461f_dfac_4375_ab6e_4cc45aa7f9cc, &pv) >= 0 )
      {
        (*(void (__thiscall **)(_DWORD, LPVOID, unsigned int *))(*(_DWORD *)pv + 84))(
          *(_DWORD *)(*(_DWORD *)pv + 84),
          pv,
          &v23);
        (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)pv + 8))(*(_DWORD *)(*(_DWORD *)pv + 8), pv);
        CDesktopBrowser::_SetDWMAndImmersiveColor(v19, v23);
      }
      CDesktopBrowser::_EnsureAutoColorization(v4, 0);
      break;
    default:
      v3 = -2147024809;
      break;
  }
  return v3;
}
