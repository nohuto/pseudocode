/*
 * XREFs of ?_FillToolbar@CMenuSFToolbar@@MAEXXZ @ 0x69CE4140
 * Callers:
 *     ?_OnDefaultContextCommand@CMenuSFToolbar@@MAEXH@Z @ 0x69CE4F50 (-_OnDefaultContextCommand@CMenuSFToolbar@@MAEXH@Z.c)
 *     ?_ReBindToFolder@CMenuSFToolbar@@IAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CE5740 (-_ReBindToFolder@CMenuSFToolbar@@IAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?v_Show@CMenuSFToolbar@@UAEXHH@Z @ 0x69CE6F60 (-v_Show@CMenuSFToolbar@@UAEXHH@Z.c)
 * Callees:
 *     ?EmptyToolbar@CMenuToolbarBase@@QAEXXZ @ 0x698CF9CB (-EmptyToolbar@CMenuToolbarBase@@QAEXXZ.c)
 *     ?CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z @ 0x69CE21A4 (-CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z.c)
 *     ?_RemoveChevron@CMenuSFToolbar@@IAEXXZ @ 0x69CE5B88 (-_RemoveChevron@CMenuSFToolbar@@IAEXXZ.c)
 *     ?_RemoveNSSeparator@CMenuSFToolbar@@IAEXXZ @ 0x69CE5C4B (-_RemoveNSSeparator@CMenuSFToolbar@@IAEXXZ.c)
 */

void __thiscall CMenuSFToolbar::_FillToolbar(CMenuSFToolbar *this)
{
  if ( (*((_BYTE *)this + 248) & 4) != 0 && (*((_DWORD *)this + 85) & 0x100) == 0 )
  {
    *((_DWORD *)this + 87) |= 1u;
    CMenuSFToolbar::_RemoveNSSeparator(this);
    CMenuSFToolbar::_RemoveChevron(this);
    if ( !CMenuSFToolbar::CallCB(this, 0, 0x35u, 0, 0) )
      CMenuToolbarBase::EmptyToolbar((CMenuSFToolbar *)((char *)this + 256));
    CSFToolbar::_FillToolbar(this);
  }
}
