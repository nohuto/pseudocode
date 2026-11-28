/*
 * XREFs of ?_Refresh@CSFToolbar@@IAEXXZ @ 0x69CDACBE
 * Callers:
 *     ?InvokeCommand@CSFToolbar@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69CD77C0 (-InvokeCommand@CSFToolbar@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_OnFSNotify@CSFToolbar@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@J00J@Z @ 0x69CDA070 (-_OnFSNotify@CSFToolbar@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@J00J@Z.c)
 *     ?v_InvalidateItem@CMenuSFToolbar@@UAEJPAUtagSMDATA@@K@Z @ 0x69CE6AE0 (-v_InvalidateItem@CMenuSFToolbar@@UAEJPAUtagSMDATA@@K@Z.c)
 *     ?v_Refresh@CMenuSFToolbar@@MAEXXZ @ 0x69CE6EB0 (-v_Refresh@CMenuSFToolbar@@MAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_RememberOrder@CSFToolbar@@IAEXXZ @ 0x69CDAE32 (-_RememberOrder@CSFToolbar@@IAEXXZ.c)
 */

void __thiscall CSFToolbar::_Refresh(CSFToolbar *this)
{
  if ( *((_DWORD *)this + 48) )
  {
    CSFToolbar::_RememberOrder(this);
    (*(void (__thiscall **)(CSFToolbar *))(*(_DWORD *)this + 24))(this);
    if ( (*((_BYTE *)this + 248) & 2) != 0 )
      (*(void (__thiscall **)(CSFToolbar *))(*(_DWORD *)this + 36))(this);
  }
}
