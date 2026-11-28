/*
 * XREFs of ?DestroyFrameWindow@CDUIViewFrame@@UAGJXZ @ 0x698B4A40
 * Callers:
 *     ?CreateFrameWindow@CDUIViewFrame@@UAGJPAUIViewFrameHost@@PBUtagRECT@@HPAPAUHWND__@@@Z @ 0x698B0640 (-CreateFrameWindow@CDUIViewFrame@@UAGJPAUIViewFrameHost@@PBUtagRECT@@HPAPAUHWND__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?UnInitializeDirectUI@@YGXXZ @ 0x698B4B1E (-UnInitializeDirectUI@@YGXXZ.c)
 *     ?DUI_ShellStyleSheet_UninitThread@@YGXXZ @ 0x698B4B57 (-DUI_ShellStyleSheet_UninitThread@@YGXXZ.c)
 *     ?_SetElementProvider@CDUIViewFrame@@AAEXPAUIElementClassProvider@@@Z @ 0x698B4B80 (-_SetElementProvider@CDUIViewFrame@@AAEXPAUIElementClassProvider@@@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?_ProfferToBrowser@CDUIViewFrame@@AAEX_N@Z @ 0x698B684F (-_ProfferToBrowser@CDUIViewFrame@@AAEX_N@Z.c)
 *     ?_DisconnectShellView@CDUIViewFrame@@AAEXXZ @ 0x698B6932 (-_DisconnectShellView@CDUIViewFrame@@AAEXXZ.c)
 *     ?_DetachElementTree@CDUIViewFrame@@AAEXXZ @ 0x698BACE6 (-_DetachElementTree@CDUIViewFrame@@AAEXXZ.c)
 *     ??$SafeRelease@UIPropertyBag@@@@YGXPAPAUIPropertyBag@@@Z @ 0x698FF9F0 (--$SafeRelease@UIPropertyBag@@@@YGXPAPAUIPropertyBag@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YGXPAPAUIShellView@@@Z @ 0x699484B0 (--$SafeRelease@UIShellView@@@@YGXPAPAUIShellView@@@Z.c)
 *     _DSA_DestroyCallback@12 @ 0x699497C0 (_DSA_DestroyCallback@12.c)
 */

int __stdcall CDUIViewFrame::DestroyFrameWindow(CDUIViewFrame *this)
{
  CDUIViewFrame *v1; // ebx
  struct _DSA *v2; // eax
  int v3; // ecx

  v1 = (CDUIViewFrame *)((char *)this - 8);
  CDUIViewFrame::_DetachElementTree((CDUIViewFrame *)((char *)this - 8));
  v2 = (struct _DSA *)*((_DWORD *)this + 32);
  if ( v2 )
  {
    DSA_DestroyCallback(v2, CDUIViewFrame::_ModuleEntryClearCB, 0);
    *((_DWORD *)this + 32) = 0;
  }
  CDUIViewFrame::_DisconnectShellView(v1);
  CDUIViewFrame::_ProfferToBrowser(v1, 0);
  SafeRelease<IShellView>((char *)this + 56);
  v3 = *((_DWORD *)this + 10);
  *((_DWORD *)this + 10) = 0;
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  SafeRelease<IFolderFilter>((char *)this + 136);
  SafeRelease<IPropertyBag>((char *)this + 152);
  SafeRelease<IUnknown>((char *)this + 192);
  DestroyWindow(*((HWND *)this + 9));
  *((_DWORD *)this + 9) = 0;
  CDUIViewFrame::_SetElementProvider(v1, 0);
  if ( *((int *)this + 12) >= 0 )
  {
    DUI_ShellStyleSheet_UninitThread();
    UnInitializeDirectUI();
    *((_DWORD *)this + 12) = -2147467259;
  }
  IUnknown_SetSite(*((IUnknown **)this + 11), 0);
  if ( *((_DWORD *)this + 15) )
  {
    SetWindowPos(*((HWND *)this + 15), 0, 0, 0, 0, 0, 0x56u);
    *((_DWORD *)this + 15) = 0;
  }
  return 0;
}
