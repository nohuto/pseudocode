/*
 * XREFs of ?OnDestroy@CProperTreeHost@@UAEXXZ @ 0x698F1340
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SetSite@CProperTreeHost@@UAGJPAUIUnknown@@@Z @ 0x698B7930 (-SetSite@CProperTreeHost@@UAGJPAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 */

void __thiscall CProperTreeHost::OnDestroy(CProperTreeHost *this)
{
  int v2; // ecx

  CProperTreeHost::SetSite((IUnknown **)this + 52, 0);
  IUnknown_SetSite(*((IUnknown **)this + 64), 0);
  CoDisconnectObject((LPUNKNOWN)this + 60, 0);
  v2 = *((_DWORD *)this + 64);
  if ( v2 )
  {
    (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v2 + 20))(
      *(_DWORD *)(*(_DWORD *)v2 + 20),
      v2,
      *((_DWORD *)this + 67));
    (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 64) + 8))(
      *(_DWORD *)(**((_DWORD **)this + 64) + 8),
      *((_DWORD *)this + 64));
    *((_DWORD *)this + 64) = 0;
  }
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 82);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 83);
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)this + 76);
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)this + 85);
  *((_BYTE *)this + 260) = 1;
  DirectUI::HWNDHost::OnDestroy(this);
}
