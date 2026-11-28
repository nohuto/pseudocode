/*
 * XREFs of ?_OnDestroy@CDesktopBrowser@@IAEJXZ @ 0x699791F7
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z @ 0x69931720 (-_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YGXPAPAUIShellView@@@Z @ 0x699484B0 (--$SafeRelease@UIShellView@@@@YGXPAPAUIShellView@@@Z.c)
 *     ?Destroy@CDesktopWallpaper@@QAEXXZ @ 0x699792E9 (-Destroy@CDesktopWallpaper@@QAEXXZ.c)
 *     ?RevokeClassObject@CDesktopWallpaper@@QAEJXZ @ 0x69979356 (-RevokeClassObject@CDesktopWallpaper@@QAEJXZ.c)
 *     ?_SaveViewState@CDesktopBrowser@@IAEJXZ @ 0x69979378 (-_SaveViewState@CDesktopBrowser@@IAEJXZ.c)
 */

int __thiscall CDesktopBrowser::_OnDestroy(CDesktopBrowser *this)
{
  int v2; // eax
  int v3; // ecx
  CDesktopWallpaper *v4; // ecx
  int v5; // ecx

  CDesktopBrowser::_SaveViewState(this);
  RemovePropW(*((HWND *)this + 18), L"AllowConsentToStealFocus");
  RemovePropW(*((HWND *)this + 18), L"DesktopWindow");
  RemovePropW(*((HWND *)this + 18), L"NonRudeHWND");
  WTSUnRegisterSessionNotification(*((HWND *)this + 18));
  if ( *((_DWORD *)this + 33) )
  {
    RevokeDragDrop(*((HWND *)this + 33));
    DestroyWindow(*((HWND *)this + 33));
  }
  v2 = *((_DWORD *)this + 63);
  if ( v2 )
  {
    (*(void (__thiscall **)(_DWORD, int, int *, _DWORD, int))(*(_DWORD *)v2 + 16))(
      *(_DWORD *)(*(_DWORD *)v2 + 16),
      v2,
      dword_698474AC,
      0,
      1);
    SafeRelease<IFolderFilter>((int *)this + 63);
  }
  (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 21) + 12))(
    *(_DWORD *)(**((_DWORD **)this + 21) + 12),
    *((_DWORD *)this + 21),
    0);
  if ( *((_DWORD *)this + 24) )
    RevokeDragDrop(*((HWND *)this + 18));
  SafeRelease<IFolderFilter>((int *)this + 23);
  v3 = *((_DWORD *)this + 20);
  if ( v3 )
  {
    (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v3 + 28))(*(_DWORD *)(*(_DWORD *)v3 + 28), v3, 0);
    (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 20) + 40))(
      *(_DWORD *)(**((_DWORD **)this + 20) + 40),
      *((_DWORD *)this + 20));
    SafeRelease<IShellView>((CDefView **)this + 20);
  }
  v4 = (CDesktopWallpaper *)*((_DWORD *)this + 62);
  if ( v4 )
  {
    CDesktopWallpaper::RevokeClassObject(v4);
    CDesktopWallpaper::Destroy(*((CDesktopWallpaper **)this + 62));
  }
  v5 = *((_DWORD *)this + 117);
  *((_DWORD *)this + 117) = 0;
  if ( v5 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  return 0;
}
