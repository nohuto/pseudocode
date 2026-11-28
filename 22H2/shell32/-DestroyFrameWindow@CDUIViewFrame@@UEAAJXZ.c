/*
 * XREFs of ?DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ @ 0x18010AB40
 * Callers:
 *     ?CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z @ 0x1800A5F70 (-CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031B08 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180032438 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ?_DetachElementTree@CDUIViewFrame@@AEAAXXZ @ 0x180049E44 (-_DetachElementTree@CDUIViewFrame@@AEAAXXZ.c)
 *     ?_DisconnectShellView@CDUIViewFrame@@AEAAXXZ @ 0x18004ABE4 (-_DisconnectShellView@CDUIViewFrame@@AEAAXXZ.c)
 *     DSA_DestroyCallback @ 0x1800B4F10 (DSA_DestroyCallback.c)
 *     ?_ProfferToBrowser@CDUIViewFrame@@AEAAX_N@Z @ 0x1800D51BC (-_ProfferToBrowser@CDUIViewFrame@@AEAAX_N@Z.c)
 *     ?_SetElementProvider@CDUIViewFrame@@AEAAXPEAUIElementClassProvider@@@Z @ 0x1800D6AA8 (-_SetElementProvider@CDUIViewFrame@@AEAAXPEAUIElementClassProvider@@@Z.c)
 *     ?UnInitializeDirectUI@@YAXXZ @ 0x18010AC70 (-UnInitializeDirectUI@@YAXXZ.c)
 *     ?DUI_ShellStyleSheet_UninitThread@@YAXXZ @ 0x18010AD60 (-DUI_ShellStyleSheet_UninitThread@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDUIViewFrame::DestroyFrameWindow(CDUIViewFrame *this)
{
  CDUIViewFrame *v1; // rdi
  struct _DSA *v3; // rcx
  __int64 v4; // rcx
  HWND v5; // rcx

  v1 = (CDUIViewFrame *)((char *)this - 16);
  CDUIViewFrame::_DetachElementTree((struct DirectUI::Element **)this - 2);
  v3 = (struct _DSA *)*((_QWORD *)this + 26);
  if ( v3 )
  {
    g_pfn_DSA_DestroyCallback(v3, (PFNDAENUMCALLBACK)CDUIViewFrame::_ModuleEntryClearCB, 0LL);
    *((_QWORD *)this + 26) = 0LL;
  }
  CDUIViewFrame::_DisconnectShellView(v1);
  CDUIViewFrame::_ProfferToBrowser(v1, 0);
  SafeRelease<IShellView>((__int64 *)this + 14);
  v4 = *((_QWORD *)this + 10);
  *((_QWORD *)this + 10) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  SafeRelease<IShellItemArray>((__int64 *)this + 28);
  SafeRelease<IShellView>((__int64 *)this + 32);
  SafeRelease<IShellView>((__int64 *)this + 38);
  DestroyWindow(*((HWND *)this + 9));
  *((_QWORD *)this + 9) = 0LL;
  CDUIViewFrame::_SetElementProvider(v1, 0LL);
  if ( *((int *)this + 24) >= 0 )
  {
    DUI_ShellStyleSheet_UninitThread();
    UnInitializeDirectUI();
    *((_DWORD *)this + 24) = -2147467259;
  }
  IUnknown_SetSite(*((IUnknown **)this + 11), 0LL);
  v5 = (HWND)*((_QWORD *)this + 15);
  if ( v5 )
  {
    SetWindowPos(v5, 0LL, 0, 0, 0, 0, 0x56u);
    *((_QWORD *)this + 15) = 0LL;
  }
  return 0LL;
}
