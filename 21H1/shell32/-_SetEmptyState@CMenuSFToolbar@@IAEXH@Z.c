/*
 * XREFs of ?_SetEmptyState@CMenuSFToolbar@@IAEXH@Z @ 0x69CE5E04
 * Callers:
 *     ?_AddOtherItems@CMenuSFToolbar@@IAEXXZ @ 0x69CE3CFC (-_AddOtherItems@CMenuSFToolbar@@IAEXXZ.c)
 *     ?_AddPidl@CMenuSFToolbar@@MAEHPAU_ITEMID_CHILD@@KH@Z @ 0x69CE3D70 (-_AddPidl@CMenuSFToolbar@@MAEHPAU_ITEMID_CHILD@@KH@Z.c)
 *     ?_OnFSNotifyRemove@CMenuSFToolbar@@MAEXPBU_ITEMID_CHILD@@K@Z @ 0x69CE51D0 (-_OnFSNotifyRemove@CMenuSFToolbar@@MAEXPBU_ITEMID_CHILD@@K@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CMenuSFToolbar::_SetEmptyState(CMenuSFToolbar *this, int a2)
{
  int v2; // eax
  int v3; // edx
  unsigned int v4; // eax
  unsigned int v5; // eax
  unsigned int v6; // eax

  v2 = *((_DWORD *)this + 85);
  v3 = *((_DWORD *)this + 70) & 4;
  if ( a2 )
  {
    v4 = v2 & 0xFFFFFFF6 | 8;
    *((_DWORD *)this + 85) = v4;
    if ( !v3 )
      return;
    v5 = v4 | 0x10000;
  }
  else
  {
    v6 = v2 & 0xFFFFFFF7;
    *((_DWORD *)this + 85) = v6;
    if ( !v3 )
      return;
    v5 = v6 & 0xFFFEFFFF;
  }
  *((_DWORD *)this + 85) = v5;
}
