/*
 * XREFs of ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x1804D1100
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800881C0 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x1800933B4 (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     ?s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z @ 0x180097DD4 (-s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z.c)
 *     ?_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z @ 0x18009B1F8 (-_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z.c)
 *     ?_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z @ 0x18009B38C (-_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_CleanupAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x1804D018C (-_CleanupAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z @ 0x1804D0250 (-_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z.c)
 *     ?_IsAnimating@CDesktopBrowser@@IEAA_NXZ @ 0x1804D08D8 (-_IsAnimating@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?_IsDesktopWallpaperInitialized@CDesktopBrowser@@IEAA_NXZ @ 0x1804D08F4 (-_IsDesktopWallpaperInitialized@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x1804D1658 (-_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z @ 0x1804D1C6C (-_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z.c)
 *     ?GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x1804F4E20 (-GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?CountActiveMonitors@CWallpaperRenderer@@QEBAIXZ @ 0x1804FF84C (-CountActiveMonitors@CWallpaperRenderer@@QEBAIXZ.c)
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1804FFD48 (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1805000E8 (-ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?GetCurrentImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x18050039C (-GetCurrentImages@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z @ 0x180500B44 (-GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z.c)
 */

__int64 __fastcall CDesktopBrowser::_OnWallpaperUpdate(void **this, unsigned __int64 a2, unsigned int *a3)
{
  __int64 v4; // r8
  CDesktopBrowser *v5; // rbx
  unsigned int v6; // edi
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rbx
  CMultimonWallpaperState *v11; // rcx
  struct CTranscodedImage *LastUpdatedImage; // rcx
  bool v14; // zf
  char v15; // dl
  int v16; // eax
  CDesktopBrowser *v17; // rcx
  int v18; // eax
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  unsigned int active; // ebp
  unsigned int v26; // ebp
  unsigned int v28; // [rsp+30h] [rbp-38h] BYREF
  void *ppv[2]; // [rsp+38h] [rbp-30h] BYREF

  v4 = a2;
  v5 = (CDesktopBrowser *)this;
  v6 = 0;
  if ( a2 > 0xE )
    return (unsigned int)-2147024809;
  if ( (unsigned int)a2 > 7 )
  {
    if ( (_DWORD)a2 == 8 )
    {
      if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized((CDesktopBrowser *)this)
        || (active = CWallpaperRenderer::CountActiveMonitors((CWallpaperRenderer *)(*(_QWORD *)(v24 + 424) + 48LL)),
            (int)CDesktopWallpaper::GetPosition(
                   (CDesktopWallpaper *)(*((_QWORD *)v5 + 53) + 32LL),
                   (enum DESKTOP_WALLPAPER_POSITION *)&v28) >= 0)
        && ((v28 - 1) & 0xFFFFFFFB) == 0
        || active <= 1
        || (v26 = active + 1, v26 <= 1) )
      {
        v26 = 1;
      }
      *a3 = v26;
      return v6;
    }
    if ( (_DWORD)a2 != 9 )
    {
      if ( (unsigned int)a2 > 0xB )
      {
        if ( (_DWORD)a2 == 12 )
        {
          if ( a3 )
          {
            CWallpaperRenderer::s_SetWallpaperHelper(a3, 1u);
            CoTaskMemFree(a3);
          }
        }
        else if ( (_DWORD)a2 == 13 )
        {
          v18 = *((_DWORD *)this + 174);
          if ( a3 )
          {
            *((_DWORD *)this + 174) = v18 + 1;
            CDesktopBrowser::_OnShowDesktopVisuals((CDesktopBrowser *)this, 1LL, 0LL);
            CDesktopBrowser::_PrepareDesktopForAnimation(v5, 1);
            v19 = *((_DWORD *)v5 + 174);
          }
          else
          {
            v19 = v18 - 1;
            *((_DWORD *)this + 174) = v19;
          }
          *(_BYTE *)(*((_QWORD *)v5 + 53) + 109LL) = v19 != 0;
        }
        else
        {
          if ( a3 == (unsigned int *)0xFFFFFFFFLL
            && QISearch(this[53], &stru_1805C0E20, &GUID_c182461f_dfac_4375_ab6e_4cc45aa7f9cc, ppv) >= 0 )
          {
            (*(void (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppv[0] + 168LL))(ppv[0], &v28);
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]);
            CDesktopBrowser::_SetDWMAndImmersiveColor(v17, v28);
          }
          CDesktopBrowser::_EnsureAutoColorization(v5, 0);
        }
        return v6;
      }
      v6 = -2147467259;
      if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized((CDesktopBrowser *)this) )
        return v6;
      v22 = *(_QWORD *)(v20 + 424);
      if ( v21 != 10 )
        a3 = 0LL;
      v8 = CWallpaperRenderer::ExpireImages((CWallpaperRenderer *)(v22 + 48), (__int64)a3);
      goto LABEL_12;
    }
    v6 = -2147467259;
    if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized((CDesktopBrowser *)this) )
      return v6;
    return (unsigned int)CWallpaperRenderer::GetCurrentImages(
                           (CWallpaperRenderer *)(*(_QWORD *)(v23 + 424) + 48LL),
                           (__int64)a3);
  }
  switch ( (_DWORD)a2 )
  {
    case 7:
LABEL_14:
      CDesktopBrowser::_OnSystemParametersChanged((HWND *)this, 0x1Au, 20LL, 0LL);
      return v6;
    case 0:
LABEL_31:
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(
          (__int64)this,
          &CDesktopBrowser_WallpaperAnimation_Setup_Start,
          a2,
          1u,
          (PEVENT_DATA_DESCRIPTOR)ppv);
      v16 = *((_DWORD *)v5 + 166) + 1;
      *((_DWORD *)v5 + 166) = v16;
      if ( *((_BYTE *)v5 + 287) && v16 == 1 )
        v6 = CDesktopBrowser::_PrepareDesktopForAnimation(v5, 1);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(
          (__int64)this,
          &CDesktopBrowser_WallpaperAnimation_Setup_Stop,
          v4,
          1u,
          (PEVENT_DATA_DESCRIPTOR)ppv);
      return v6;
    case 1:
      v15 = 1;
      return (unsigned int)CDesktopBrowser::_CleanupAnimation((CDesktopBrowser *)this, v15, v4);
    case 2:
      if ( ++*((_DWORD *)this + 58) == 1 )
        *((_BYTE *)this + 286) = 0;
      goto LABEL_31;
    case 3:
      v14 = (*((_DWORD *)this + 58))-- == 1;
      if ( v14 && *((_BYTE *)this + 286) && *((_BYTE *)this + 287) )
        return (unsigned int)CDesktopBrowser::_CreateAndFadeWallpaper((__int64)this, (unsigned int)a3);
      v15 = 0;
      return (unsigned int)CDesktopBrowser::_CleanupAnimation((CDesktopBrowser *)this, v15, v4);
    case 4:
      return !CDesktopBrowser::_IsAnimating((CDesktopBrowser *)this);
    case 5:
      v6 = -2147467259;
      if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized((CDesktopBrowser *)this) )
        return v6;
      v10 = *(_QWORD *)(v9 + 424);
      v11 = *(CMultimonWallpaperState **)(v10 + 64);
      if ( !v11 || (LastUpdatedImage = CMultimonWallpaperState::GetLastUpdatedImage(v11, 0)) == 0LL )
      {
        LastUpdatedImage = *(struct CTranscodedImage **)(v10 + 56);
        if ( !LastUpdatedImage )
          return v6;
      }
      if ( *((_BYTE *)LastUpdatedImage + 584) )
        return v6;
      return (unsigned int)(*(__int64 (__fastcall **)(struct CTranscodedImage *, unsigned int *, __int64))(*(_QWORD *)LastUpdatedImage + 32LL))(
                             LastUpdatedImage,
                             a3,
                             260LL);
  }
  v6 = -2147467259;
  if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized((CDesktopBrowser *)this) )
    return v6;
  v8 = CWallpaperRenderer::DisplayImage((CWallpaperRenderer *)(*(_QWORD *)(v7 + 424) + 48LL), (__int64)a3);
LABEL_12:
  v6 = v8;
  if ( v8 >= 0 )
  {
    this = (void **)v5;
    goto LABEL_14;
  }
  return v6;
}
