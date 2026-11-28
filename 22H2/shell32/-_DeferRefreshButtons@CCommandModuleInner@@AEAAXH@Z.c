/*
 * XREFs of ?_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z @ 0x18009D928
 * Callers:
 *     ?OnContentsChanged@CCommandModuleInner@@UEAAJXZ @ 0x180029330 (-OnContentsChanged@CCommandModuleInner@@UEAAJXZ.c)
 *     ?Notify@CCommandModuleInner@@UEAAJPEBG@Z @ 0x18004E3F0 (-Notify@CCommandModuleInner@@UEAAJPEBG@Z.c)
 *     ?LayoutInitialized@CCommandModuleInner@@UEAAJXZ @ 0x18009D900 (-LayoutInitialized@CCommandModuleInner@@UEAAJXZ.c)
 *     ?OnFolderChanged@CCommandModuleInner@@UEAAJXZ @ 0x1801109F0 (-OnFolderChanged@CCommandModuleInner@@UEAAJXZ.c)
 *     ?OnEvent@CCommandModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18037F280 (-OnEvent@CCommandModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnSelectionChanged@CCommandModuleInner@@UEAAJXZ @ 0x18037F6A0 (-OnSelectionChanged@CCommandModuleInner@@UEAAJXZ.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800499CC (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ @ 0x18004D98C (-_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ.c)
 *     ?_CheckShouldHideCommands@CCommandModuleInner@@AEAAXXZ @ 0x18009DA1C (-_CheckShouldHideCommands@CCommandModuleInner@@AEAAXXZ.c)
 *     ?_DestroyButtons@CCommandModuleInner@@AEAAJXZ @ 0x18009DBB8 (-_DestroyButtons@CCommandModuleInner@@AEAAJXZ.c)
 *     ?_EndRefreshEvent@CCommandModuleInner@@AEAAXXZ @ 0x18010757C (-_EndRefreshEvent@CCommandModuleInner@@AEAAXXZ.c)
 *     ?_InitRefreshButtons@CCommandModuleInner@@AEAAXH@Z @ 0x180107698 (-_InitRefreshButtons@CCommandModuleInner@@AEAAXH@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CCommandModuleInner::_DeferRefreshButtons(CCommandModuleInner *this, int a2)
{
  int v4; // edi
  CCommandModuleInner *v5; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v6; // [rsp+28h] [rbp-20h] BYREF

  v4 = *((_DWORD *)this + 64);
  CCommandModuleInner::_CheckShouldHideCommands(this);
  if ( *((_DWORD *)this + 64) )
  {
    if ( !v4 )
    {
      KillTimer(*((HWND *)this + 33), 1uLL);
      if ( *((_DWORD *)this + 91) )
      {
        *((_DWORD *)this + 91) = 0;
        CCommandModuleInner::_EndRefreshEvent(this);
      }
      CCommandModuleInner::_DestroyButtons(this);
      v5 = this;
      v6 = 0;
      DirectUI::Element::StartDefer(this, &v6);
      DirectUI::Element::SetHeight(this, 0);
      DirectUI::Element::SetLayoutPos(this, -3);
      DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v5);
    }
  }
  else
  {
    CCommandModuleInner::_InitRefreshButtons(this, a2);
  }
  CCommandModuleInner::_UpdatePreviewButton((IUnknown **)this);
}
