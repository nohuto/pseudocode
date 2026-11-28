/*
 * XREFs of ?EmptyToolbar@CMenuToolbarBase@@QAEXXZ @ 0x698CF9CB
 * Callers:
 *     ?v_Close@CMenuToolbarBase@@UAEXXZ @ 0x698CF4B0 (-v_Close@CMenuToolbarBase@@UAEXXZ.c)
 *     ?SetMenu@CMenuStaticToolbar@@UAEJPAUHMENU__@@PAUHWND__@@K@Z @ 0x698CF600 (-SetMenu@CMenuStaticToolbar@@UAEJPAUHMENU__@@PAUHWND__@@K@Z.c)
 *     ?_FillToolbar@CMenuStaticToolbar@@IAEXXZ @ 0x698CF69B (-_FillToolbar@CMenuStaticToolbar@@IAEXXZ.c)
 *     ?EmptyToolbar@CMenuSFToolbar@@MAEXXZ @ 0x69CE25C0 (-EmptyToolbar@CMenuSFToolbar@@MAEXXZ.c)
 *     ?_FillToolbar@CMenuSFToolbar@@MAEXXZ @ 0x69CE4140 (-_FillToolbar@CMenuSFToolbar@@MAEXXZ.c)
 *     ?_OnDefaultContextCommand@CMenuSFToolbar@@MAEXH@Z @ 0x69CE4F50 (-_OnDefaultContextCommand@CMenuSFToolbar@@MAEXH@Z.c)
 *     ?_ReBindToFolder@CMenuSFToolbar@@IAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CE5740 (-_ReBindToFolder@CMenuSFToolbar@@IAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?v_Close@CMenuSFToolbar@@UAEXXZ @ 0x69CE61C0 (-v_Close@CMenuSFToolbar@@UAEXXZ.c)
 *     ?v_Show@CMenuSFToolbar@@UAEXHH@Z @ 0x69CE6F60 (-v_Show@CMenuSFToolbar@@UAEXHH@Z.c)
 *     ?_OnChange@CMenuStaticToolbar@@MAEJPBU_ITEMIDLIST_ABSOLUTE@@J00J@Z @ 0x69CE7610 (-_OnChange@CMenuStaticToolbar@@MAEJPBU_ITEMIDLIST_ABSOLUTE@@J00J@Z.c)
 *     ?v_InvalidateItem@CMenuStaticToolbar@@UAEJPAUtagSMDATA@@K@Z @ 0x69CE7F60 (-v_InvalidateItem@CMenuStaticToolbar@@UAEJPAUtagSMDATA@@K@Z.c)
 *     ?v_Refresh@CMenuStaticToolbar@@MAEXXZ @ 0x69CE80F0 (-v_Refresh@CMenuStaticToolbar@@MAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?v_OnEmptyToolbar@CMenuStaticToolbar@@UAEXXZ @ 0x698CFA00 (-v_OnEmptyToolbar@CMenuStaticToolbar@@UAEXXZ.c)
 */

void __thiscall CMenuToolbarBase::EmptyToolbar(CMenuToolbarBase *this)
{
  int v2; // eax
  void (__thiscall *v3)(CMenuStaticToolbar *__hidden); // edi

  if ( *((_DWORD *)this + 2) )
  {
    v2 = *(_DWORD *)this;
    *((_DWORD *)this + 21) |= 0x100u;
    v3 = *(void (__thiscall **)(CMenuStaticToolbar *__hidden))(v2 + 72);
    if ( v3 == CMenuStaticToolbar::v_OnEmptyToolbar )
      CMenuStaticToolbar::v_OnEmptyToolbar(this);
    else
      v3(this);
    *((_DWORD *)this + 21) &= ~0x100u;
  }
}
