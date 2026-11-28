/*
 * XREFs of ?_EnableTransparentRaisedDesktop@CDesktopBrowser@@IEAAJ_N@Z @ 0x1804D0408
 * Callers:
 *     ?_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ @ 0x1804D0F10 (-_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x1804D1658 (-_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006C45C (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?s_CreateInstance@CWallpaperWindow@@SAJPEAUHWND__@@KKPEAUHMENU__@@PEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@PEAPEAUIWallpaper@@@Z @ 0x180506570 (-s_CreateInstance@CWallpaperWindow@@SAJPEAUHWND__@@KKPEAUHMENU__@@PEAUIZOrderManager@@PEAUIAnima.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDesktopBrowser::_EnableTransparentRaisedDesktop(CDesktopBrowser *this, char a2)
{
  HRGN RectRgn; // rax
  HRGN v4; // rsi
  HRESULT Error; // edi
  struct IWallpaper *v6; // rcx
  __int64 v7; // rax
  struct IWallpaper *v8; // rax
  __int64 v9; // rcx
  struct IWallpaper *v11; // [rsp+40h] [rbp-30h] BYREF
  DWM_BLURBEHIND pBlurBehind; // [rsp+48h] [rbp-28h] BYREF

  if ( a2 )
  {
    RectRgn = CreateRectRgn(-1, 0, 0, 1);
    v4 = RectRgn;
    if ( RectRgn )
    {
      pBlurBehind.dwFlags = 3;
      pBlurBehind.fEnable = 1;
      pBlurBehind.hRgnBlur = RectRgn;
      Error = DwmEnableBlurBehindWindow(*((HWND *)this + 30), &pBlurBehind);
      DeleteObject(v4);
      *((_BYTE *)this + 700) = 1;
    }
    else
    {
      Error = ResultFromKnownLastError();
    }
    if ( Error >= 0 && !*((_QWORD *)this + 82) )
    {
      v11 = 0LL;
      Error = CWallpaperWindow::s_CreateInstance(
                *((HWND *)this + 17),
                (int)this + 72,
                ((_DWORD)this + 72) & (unsigned int)-(this != 0LL),
                *((HMENU *)this + 84),
                *((struct IZOrderManager **)this + 84),
                (struct IAnimatedWallpaperHost *)(((unsigned __int64)this + 72) & -(__int64)(this != 0LL)),
                &v11);
      v6 = v11;
      if ( Error >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(struct IWallpaper *))(*(_QWORD *)v11 + 24LL))(v11);
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 84) + 40LL))(
          *((_QWORD *)this + 84),
          v7,
          *((_QWORD *)this + 30));
        v8 = v11;
        v6 = 0LL;
        v11 = 0LL;
        *((_QWORD *)this + 82) = v8;
      }
      if ( v6 )
        (*(void (__fastcall **)(struct IWallpaper *))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  else
  {
    pBlurBehind.dwFlags = 1;
    pBlurBehind.fEnable = 0;
    Error = DwmEnableBlurBehindWindow(*((HWND *)this + 30), &pBlurBehind);
    *((_BYTE *)this + 700) = 0;
    v9 = *((_QWORD *)this + 82);
    if ( v9 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 40LL))(v9);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 82) + 16LL))(*((_QWORD *)this + 82));
      *((_QWORD *)this + 82) = 0LL;
    }
  }
  return (unsigned int)Error;
}
