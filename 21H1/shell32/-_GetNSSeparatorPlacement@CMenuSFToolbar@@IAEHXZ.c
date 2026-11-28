/*
 * XREFs of ?_GetNSSeparatorPlacement@CMenuSFToolbar@@IAEHXZ @ 0x69CE49AB
 * Callers:
 *     ?_AddNSSeparator@CMenuSFToolbar@@IAEXXZ @ 0x69CE3C4A (-_AddNSSeparator@CMenuSFToolbar@@IAEXXZ.c)
 *     ?_OnFSNotifyAdd@CMenuSFToolbar@@MAEXPBU_ITEMID_CHILD@@KH@Z @ 0x69CE50B0 (-_OnFSNotifyAdd@CMenuSFToolbar@@MAEXPBU_ITEMID_CHILD@@KH@Z.c)
 * Callees:
 *     ?_IsAboveNSSeparator@CMenuSFToolbar@@IAEHPBU_ITEMID_CHILD@@@Z @ 0x69CE4A07 (-_IsAboveNSSeparator@CMenuSFToolbar@@IAEHPBU_ITEMID_CHILD@@@Z.c)
 */

int __thiscall CMenuSFToolbar::_GetNSSeparatorPlacement(CMenuSFToolbar *this)
{
  int *v1; // edi
  int v3; // edi
  int i; // esi
  int v5; // ebx
  CMenuSFToolbar *v6; // [esp+4h] [ebp-4h]

  v1 = (int *)*((_DWORD *)this + 48);
  v6 = this;
  if ( !v1 )
    return -1;
  v3 = *v1;
  for ( i = 0; i < v3; this = v6 )
  {
    v5 = (v3 + i) / 2;
    if ( CMenuSFToolbar::_IsAboveNSSeparator(
           v6,
           **(const struct _ITEMID_CHILD ***)(*(_DWORD *)(*((_DWORD *)this + 48) + 4) + 4 * v5)) )
    {
      i = v5 + 1;
    }
    else
    {
      v3 = (v3 + i) / 2;
    }
  }
  return i;
}
