/*
 * XREFs of ?_EnableTransparentRaisedDesktop@CDesktopBrowser@@IAEJ_N@Z @ 0x69C65C38
 * Callers:
 *     ?_OnAnimationRequirementsChanged@CDesktopBrowser@@IAEXXZ @ 0x69C66495 (-_OnAnimationRequirementsChanged@CDesktopBrowser@@IAEXXZ.c)
 *     ?_PrepareDesktopForAnimation@CDesktopBrowser@@IAEJ_N@Z @ 0x69C66A22 (-_PrepareDesktopForAnimation@CDesktopBrowser@@IAEJ_N@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?s_CreateInstance@CWallpaperWindow@@SGJPAUHWND__@@KKPAUHMENU__@@PAUIZOrderManager@@PAUIAnimatedWallpaperHost@@PAPAUIWallpaper@@@Z @ 0x69C90B4E (-s_CreateInstance@CWallpaperWindow@@SGJPAUHWND__@@KKPAUHMENU__@@PAUIZOrderManager@@PAUIAnimatedW.c)
 */

int __thiscall CDesktopBrowser::_EnableTransparentRaisedDesktop(CDesktopBrowser *this, bool a2)
{
  HRGN RectRgn; // esi
  signed int LastError; // eax
  HWND v5; // ecx
  int Instance; // edi
  bool v7; // sf
  void *v8; // eax
  int v9; // eax
  void (__thiscall *v10)(_DWORD, _DWORD, int, _DWORD); // ecx
  void *v11; // ecx
  HRESULT v12; // eax
  int v13; // ecx
  HWND v15; // [esp-8h] [ebp-4Ch]
  HWND v16; // [esp-8h] [ebp-4Ch]
  struct IAnimatedWallpaperHost *v17; // [esp+0h] [ebp-44h]
  struct IWallpaper **v18; // [esp+4h] [ebp-40h]
  DWM_BLURBEHIND pBlurBehind; // [esp+10h] [ebp-34h] BYREF
  DWM_BLURBEHIND v20; // [esp+20h] [ebp-24h] BYREF
  void *v21; // [esp+30h] [ebp-14h] BYREF
  int v22; // [esp+40h] [ebp-4h]

  if ( a2 )
  {
    RectRgn = CreateRectRgn(-1, 0, 0, 1);
    if ( RectRgn )
    {
      pBlurBehind.dwFlags = 3;
      v15 = (HWND)*((_DWORD *)this + 33);
      pBlurBehind.fEnable = 1;
      pBlurBehind.hRgnBlur = RectRgn;
      Instance = DwmEnableBlurBehindWindow(v15, &pBlurBehind);
      DeleteObject(RectRgn);
      *((_BYTE *)this + 504) = 1;
    }
    else
    {
      LastError = GetLastError();
      Instance = LastError;
      v7 = LastError < 0;
      if ( LastError > 0 )
      {
        Instance = (unsigned __int16)LastError | 0x80070000;
        v7 = 1;
      }
      if ( !v7 )
        return -2147467259;
    }
    if ( Instance >= 0 && !*((_DWORD *)this + 117) )
    {
      v21 = 0;
      v22 = 0;
      Instance = CWallpaperWindow::s_CreateInstance(
                   v5,
                   (unsigned int)v5,
                   *((struct IZOrderManager **)this + 120),
                   this != 0 ? (HMENU)this + 9 : 0,
                   (struct IZOrderManager *)&v21,
                   v17,
                   v18);
      v8 = v21;
      if ( Instance >= 0 )
      {
        v9 = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v21 + 12))(*(_DWORD *)(*(_DWORD *)v21 + 12), v21);
        v10 = *(void (__thiscall **)(_DWORD, _DWORD, int, _DWORD))(**((_DWORD **)this + 120) + 20);
        v10(v10, *((_DWORD *)this + 120), v9, *((_DWORD *)this + 33));
        v11 = v21;
        v8 = 0;
        v21 = 0;
        *((_DWORD *)this + 117) = v11;
      }
      v22 = 1;
      if ( v8 )
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
    }
  }
  else
  {
    v20.fEnable = 0;
    v16 = (HWND)*((_DWORD *)this + 33);
    v20.dwFlags = 1;
    v12 = DwmEnableBlurBehindWindow(v16, &v20);
    v13 = *((_DWORD *)this + 117);
    Instance = v12;
    *((_BYTE *)this + 504) = 0;
    if ( v13 )
    {
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v13 + 20))(*(_DWORD *)(*(_DWORD *)v13 + 20), v13);
      (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 117) + 8))(
        *(_DWORD *)(**((_DWORD **)this + 117) + 8),
        *((_DWORD *)this + 117));
      *((_DWORD *)this + 117) = 0;
    }
  }
  return Instance;
}
