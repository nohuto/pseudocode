/*
 * XREFs of ?_NotifyBulkOperation@CMenuSFToolbar@@MAEXH@Z @ 0x69CE4D10
 * Callers:
 *     ?_OnFSNotifyAdd@CMenuSFToolbar@@MAEXPBU_ITEMID_CHILD@@KH@Z @ 0x69CE50B0 (-_OnFSNotifyAdd@CMenuSFToolbar@@MAEXPBU_ITEMID_CHILD@@KH@Z.c)
 * Callees:
 *     ?CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z @ 0x69CE21A4 (-CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z.c)
 *     ?_AddChevron@CMenuSFToolbar@@IAEXXZ @ 0x69CE3B8A (-_AddChevron@CMenuSFToolbar@@IAEXXZ.c)
 *     ?_AddNSSeparator@CMenuSFToolbar@@IAEXXZ @ 0x69CE3C4A (-_AddNSSeparator@CMenuSFToolbar@@IAEXXZ.c)
 *     ?_IsBelowNSSeparator@CMenuSFToolbar@@IAEHH@Z @ 0x69CE4A6C (-_IsBelowNSSeparator@CMenuSFToolbar@@IAEHH@Z.c)
 *     ?_RemoveChevron@CMenuSFToolbar@@IAEXXZ @ 0x69CE5B88 (-_RemoveChevron@CMenuSFToolbar@@IAEXXZ.c)
 *     ?_RemoveNSSeparator@CMenuSFToolbar@@IAEXXZ @ 0x69CE5C4B (-_RemoveNSSeparator@CMenuSFToolbar@@IAEXXZ.c)
 */

void __thiscall CMenuSFToolbar::_NotifyBulkOperation(CMenuSFToolbar *this, int a2)
{
  if ( a2 )
  {
    if ( (*((_DWORD *)this + 62) & 0x200) != 0 && *((_DWORD *)this + 44) != -1 )
    {
      if ( CMenuSFToolbar::_IsBelowNSSeparator(this, *((_DWORD *)this + 44)) )
        --*((_DWORD *)this + 44);
    }
    CMenuSFToolbar::_RemoveNSSeparator(this);
    CMenuSFToolbar::_RemoveChevron(this);
    CMenuSFToolbar::CallCB(this, 0, 0x13u, 0, 0);
  }
  else
  {
    CMenuSFToolbar::CallCB(this, 0, 0x14u, 0, 0);
    CMenuSFToolbar::_AddChevron(this);
    CMenuSFToolbar::_AddNSSeparator((HWND *)this);
  }
}
