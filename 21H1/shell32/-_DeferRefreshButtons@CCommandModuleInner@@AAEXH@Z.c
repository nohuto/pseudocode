/*
 * XREFs of ?_DeferRefreshButtons@CCommandModuleInner@@AAEXH@Z @ 0x698B6674
 * Callers:
 *     ?LayoutInitialized@CCommandModuleInner@@UAGJXZ @ 0x698B4A20 (-LayoutInitialized@CCommandModuleInner@@UAGJXZ.c)
 *     ?Notify@CCommandModuleInner@@UAGJPBG@Z @ 0x698BBB50 (-Notify@CCommandModuleInner@@UAGJPBG@Z.c)
 *     ?OnContentsChanged@CCommandModuleInner@@UAGJXZ @ 0x698F98B0 (-OnContentsChanged@CCommandModuleInner@@UAGJXZ.c)
 *     ?OnEvent@CCommandModuleInner@@UAEXPAUEvent@DirectUI@@@Z @ 0x69B61240 (-OnEvent@CCommandModuleInner@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?OnFolderChanged@CCommandModuleInner@@UAGJXZ @ 0x69B61430 (-OnFolderChanged@CCommandModuleInner@@UAGJXZ.c)
 *     ?OnSelectionChanged@CCommandModuleInner@@UAGJXZ @ 0x69B61530 (-OnSelectionChanged@CCommandModuleInner@@UAGJXZ.c)
 * Callees:
 *     ?_EndRefreshEvent@CCommandModuleInner@@AAEXXZ @ 0x698B1479 (-_EndRefreshEvent@CCommandModuleInner@@AAEXXZ.c)
 *     ?_InitRefreshButtons@CCommandModuleInner@@AAEXH@Z @ 0x698B4330 (-_InitRefreshButtons@CCommandModuleInner@@AAEXH@Z.c)
 *     ?_CheckShouldHideCommands@CCommandModuleInner@@AAEXXZ @ 0x698BA22A (-_CheckShouldHideCommands@CCommandModuleInner@@AAEXXZ.c)
 *     ?_UpdatePreviewButton@CCommandModuleInner@@AAEXXZ @ 0x698BA32F (-_UpdatePreviewButton@CCommandModuleInner@@AAEXXZ.c)
 *     ?_DestroyButtons@CCommandModuleInner@@AAEJXZ @ 0x698EC7B9 (-_DestroyButtons@CCommandModuleInner@@AAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall CCommandModuleInner::_DeferRefreshButtons(CCommandModuleInner *this, int a2)
{
  int v3; // edi
  UINT_PTR v4; // [esp-4h] [ebp-2Ch]
  unsigned int v5[4]; // [esp+14h] [ebp-14h] BYREF
  int v6; // [esp+24h] [ebp-4h]

  v3 = *((_DWORD *)this + 40);
  CCommandModuleInner::_CheckShouldHideCommands(this);
  if ( *((_DWORD *)this + 40) )
  {
    if ( !v3 )
    {
      LODWORD(v4) = 1;
      KillTimer(*((HWND *)this + 41), v4);
      if ( *((_DWORD *)this + 54) )
      {
        *((_DWORD *)this + 54) = 0;
        CCommandModuleInner::_EndRefreshEvent(this);
      }
      CCommandModuleInner::_DestroyButtons(this);
      v5[0] = 0;
      DirectUI::Element::StartDefer(this, v5);
      v6 = 0;
      DirectUI::Element::SetHeight(this, 0);
      DirectUI::Element::SetLayoutPos(this, -3);
      v6 = 1;
      if ( v5[0] )
      {
        DirectUI::Element::EndDefer(this, v5[0]);
        v5[0] = 0;
      }
      v6 = -1;
    }
  }
  else
  {
    CCommandModuleInner::_InitRefreshButtons(this, a2);
  }
  CCommandModuleInner::_UpdatePreviewButton(this);
}
