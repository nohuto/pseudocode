/*
 * XREFs of ?EmptyToolbar@CMenuToolbarBase@@QEAAXXZ @ 0x1800BA048
 * Callers:
 *     ?SetMenu@CMenuStaticToolbar@@UEAAJPEAUHMENU__@@PEAUHWND__@@K@Z @ 0x1800B9B80 (-SetMenu@CMenuStaticToolbar@@UEAAJPEAUHMENU__@@PEAUHWND__@@K@Z.c)
 *     ?_FillToolbar@CMenuStaticToolbar@@IEAAXXZ @ 0x1800B9C4C (-_FillToolbar@CMenuStaticToolbar@@IEAAXXZ.c)
 *     ?v_Close@CMenuToolbarBase@@UEAAXXZ @ 0x18056BD00 (-v_Close@CMenuToolbarBase@@UEAAXXZ.c)
 *     ?EmptyToolbar@CMenuSFToolbar@@MEAAXXZ @ 0x18056D110 (-EmptyToolbar@CMenuSFToolbar@@MEAAXXZ.c)
 *     ?_FillToolbar@CMenuSFToolbar@@MEAAXXZ @ 0x18056F4E0 (-_FillToolbar@CMenuSFToolbar@@MEAAXXZ.c)
 *     ?_OnDefaultContextCommand@CMenuSFToolbar@@MEAAXH@Z @ 0x180570630 (-_OnDefaultContextCommand@CMenuSFToolbar@@MEAAXH@Z.c)
 *     ?_ReBindToFolder@CMenuSFToolbar@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180570FF0 (-_ReBindToFolder@CMenuSFToolbar@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?v_Close@CMenuSFToolbar@@UEAAXXZ @ 0x180571D60 (-v_Close@CMenuSFToolbar@@UEAAXXZ.c)
 *     ?v_Show@CMenuSFToolbar@@UEAAXHH@Z @ 0x180572E40 (-v_Show@CMenuSFToolbar@@UEAAXHH@Z.c)
 *     ?v_Refresh@CMenuStaticToolbar@@MEAAXXZ @ 0x1805746E0 (-v_Refresh@CMenuStaticToolbar@@MEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMenuToolbarBase::EmptyToolbar(CMenuToolbarBase *this)
{
  __int64 v2; // rax

  if ( *((_QWORD *)this + 2) )
  {
    v2 = *(_QWORD *)this;
    *((_DWORD *)this + 30) |= 0x100u;
    (*(void (**)(void))(v2 + 144))();
    *((_DWORD *)this + 30) &= ~0x100u;
  }
}
