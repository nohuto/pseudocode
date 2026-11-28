/*
 * XREFs of ?Destroy@CDesktopWallpaper@@QAEXXZ @ 0x699792E9
 * Callers:
 *     ?_OnDestroy@CDesktopBrowser@@IAEJXZ @ 0x699791F7 (-_OnDestroy@CDesktopBrowser@@IAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 */

void __thiscall CDesktopWallpaper::Destroy(CDesktopWallpaper *this)
{
  int v2; // edx

  v2 = *((_DWORD *)this + 5);
  if ( v2 )
  {
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 12))(*(_DWORD *)(*(_DWORD *)v2 + 12), v2);
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)this + 5);
  }
  DestroyWindow(*((HWND *)this + 1));
}
