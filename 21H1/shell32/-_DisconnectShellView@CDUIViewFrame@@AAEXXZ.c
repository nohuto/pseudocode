/*
 * XREFs of ?_DisconnectShellView@CDUIViewFrame@@AAEXXZ @ 0x698B6932
 * Callers:
 *     ?DestroyFrameWindow@CDUIViewFrame@@UAGJXZ @ 0x698B4A40 (-DestroyFrameWindow@CDUIViewFrame@@UAGJXZ.c)
 *     ?SetShellView@CDUIViewFrame@@UAGJPAUIShellView@@PAUHWND__@@PAUIUnknown@@W4SETVIEWFLAGS@@@Z @ 0x698B91C0 (-SetShellView@CDUIViewFrame@@UAGJPAUIShellView@@PAUHWND__@@PAUIUnknown@@W4SETVIEWFLAGS@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIDispatch@@@@YGXPAPAUIDispatch@@@Z @ 0x698FF198 (--$SafeRelease@UIDispatch@@@@YGXPAPAUIDispatch@@@Z.c)
 */

void __thiscall CDUIViewFrame::_DisconnectShellView(CDUIViewFrame *this)
{
  IUnknown **v2; // edi
  int v3; // ecx

  v2 = (IUnknown **)((char *)this + 128);
  if ( *((_DWORD *)this + 32) )
  {
    ConnectToConnectionPoint((IUnknown *)this + 5, &DIID_DShellFolderViewEvents, 0, *v2, (DWORD *)this + 33, 0);
    SafeRelease<IDispatch>(v2);
  }
  v3 = *((_DWORD *)this + 38);
  *((_DWORD *)this + 38) = 0;
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
}
