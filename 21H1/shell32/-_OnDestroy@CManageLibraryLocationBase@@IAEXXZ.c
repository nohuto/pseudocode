/*
 * XREFs of ?_OnDestroy@CManageLibraryLocationBase@@IAEXXZ @ 0x69BFCF71
 * Callers:
 *     ?OnDestroy@CManageLibraryDialog@@MAEJIJ@Z @ 0x69BFC8A0 (-OnDestroy@CManageLibraryDialog@@MAEJIJ@Z.c)
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AAEHPAUHWND__@@IIJ@Z @ 0x69CA15E0 (-_LibraryPropPageProc@CLibraryPropHandler@@AAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     ?_DisconnectShellView@CManageLibraryLocationBase@@IAEXXZ @ 0x69CA0778 (-_DisconnectShellView@CManageLibraryLocationBase@@IAEXXZ.c)
 */

void __thiscall CManageLibraryLocationBase::_OnDestroy(CManageLibraryLocationBase *this)
{
  int v2; // edx

  CManageLibraryLocationBase::_DisconnectShellView(this);
  v2 = *((_DWORD *)this + 79);
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v2 + 28))(
      *(_DWORD *)(*(_DWORD *)v2 + 28),
      *((_DWORD *)this + 79));
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 79);
  SafeRelease<ICapabilities>((int *)this + 80);
  if ( *((_DWORD *)this + 78) )
  {
    IUnknown_SetSite(*((IUnknown **)this + 78), 0);
    (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 78) + 16))(
      *(_DWORD *)(**((_DWORD **)this + 78) + 16),
      *((_DWORD *)this + 78));
  }
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 78);
}
