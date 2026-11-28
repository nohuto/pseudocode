/*
 * XREFs of ?_OnExpandChange@CMenuBand@@AAEXK@Z @ 0x69CD674F
 * Callers:
 *     ?_ProcessMenuPaneMessages@CMenuBand@@AAEJPBUtagMSG@@@Z @ 0x698CE8EF (-_ProcessMenuPaneMessages@CMenuBand@@AAEJPBUtagMSG@@@Z.c)
 *     ?IsMenuMessage@CMenuBand@@UAGJPAUtagMSG@@@Z @ 0x69CD5260 (-IsMenuMessage@CMenuBand@@UAGJPAUtagMSG@@@Z.c)
 *     ?_CancelMode@CMenuBand@@AAEXK@Z @ 0x69CD5D01 (-_CancelMode@CMenuBand@@AAEXK@Z.c)
 *     ?_EnterMenuMode@CMenuBand@@AAEJH@Z @ 0x69CD5F68 (-_EnterMenuMode@CMenuBand@@AAEJH@Z.c)
 *     ?_ExitMenuMode@CMenuBand@@AAEXH@Z @ 0x69CD6144 (-_ExitMenuMode@CMenuBand@@AAEXH@Z.c)
 * Callees:
 *     ?_CanAutoExpand@CMenuBand@@AAEHXZ @ 0x698CEF1D (-_CanAutoExpand@CMenuBand@@AAEHXZ.c)
 *     ?ResizeMenuBar@CMenuBand@@QAEXXZ @ 0x698CFBC0 (-ResizeMenuBar@CMenuBand@@QAEXXZ.c)
 *     ?_CallCB@CMenuBand@@AAEJKIJ@Z @ 0x698CFC8F (-_CallCB@CMenuBand@@AAEJKIJ@Z.c)
 */

void __thiscall CMenuBand::_OnExpandChange(CMenuBand *this, unsigned int a2)
{
  if ( CMenuBand::_CanAutoExpand(this) && *((_DWORD *)this + 48) != a2 && (*((_DWORD *)this + 47) & 0x4000000) == 0 )
  {
    *((_DWORD *)this + 48) = a2;
    if ( (a2 & 2) != 0 )
    {
      NotifyWinEvent(0x8003u, *(HWND *)(*((_DWORD *)this + 28) + 8), -4, 0);
    }
    else if ( (a2 & 1) != 0 )
    {
      NotifyWinEvent(0x8002u, *(HWND *)(*((_DWORD *)this + 28) + 8), -4, 0);
    }
    CMenuBand::_CallCB(this, 0x42u, a2, 0);
    if ( *((_DWORD *)this + 28) )
    {
      CMenuBand::ResizeMenuBar(this);
      UpdateWindow(*(HWND *)(*((_DWORD *)this + 28) + 8));
    }
  }
}
