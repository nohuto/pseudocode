/*
 * XREFs of ?_OnFSNotifyRename@CMenuSFToolbar@@MAEXPBU_ITEMID_CHILD@@0@Z @ 0x69CE52D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FillToolbar@CSFToolbar@@MAEXXZ @ 0x69CD9480 (-_FillToolbar@CSFToolbar@@MAEXXZ.c)
 *     ?_OnFSNotifyRename@CSFToolbar@@MAEXPBU_ITEMID_CHILD@@0@Z @ 0x69CDA5C0 (-_OnFSNotifyRename@CSFToolbar@@MAEXPBU_ITEMID_CHILD@@0@Z.c)
 *     ?_IsAboveNSSeparator@CMenuSFToolbar@@IAEHPBU_ITEMID_CHILD@@@Z @ 0x69CE4A07 (-_IsAboveNSSeparator@CMenuSFToolbar@@IAEHPBU_ITEMID_CHILD@@@Z.c)
 */

void __thiscall CMenuSFToolbar::_OnFSNotifyRename(
        CMenuSFToolbar *this,
        const struct _ITEMID_CHILD *a2,
        const struct _ITEMID_CHILD *a3)
{
  BOOL IsAboveNSSeparator; // esi

  if ( (*((_DWORD *)this + 70) & 0x200) == 0
    || (IsAboveNSSeparator = CMenuSFToolbar::_IsAboveNSSeparator(this, a2),
        IsAboveNSSeparator == CMenuSFToolbar::_IsAboveNSSeparator(this, a3)) )
  {
    CSFToolbar::_OnFSNotifyRename(this, a2, a3);
  }
  else
  {
    *((_DWORD *)this + 62) |= 4u;
    CSFToolbar::_FillToolbar(this);
  }
}
