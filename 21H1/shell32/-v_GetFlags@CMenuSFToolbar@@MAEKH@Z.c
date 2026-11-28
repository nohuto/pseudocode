/*
 * XREFs of ?v_GetFlags@CMenuSFToolbar@@MAEKH@Z @ 0x69CE6580
 * Callers:
 *     ?HitTestDDT@CMenuSFToolbar@@UAEJIPAUtagPOINT@@PAK1@Z @ 0x69CE2AC0 (-HitTestDDT@CMenuSFToolbar@@UAEJIPAUtagPOINT@@PAK1@Z.c)
 *     ?_OnFSNotifyRemove@CMenuSFToolbar@@MAEXPBU_ITEMID_CHILD@@K@Z @ 0x69CE51D0 (-_OnFSNotifyRemove@CMenuSFToolbar@@MAEXPBU_ITEMID_CHILD@@K@Z.c)
 * Callees:
 *     ?Release@IBDATA@@QAEKXZ @ 0x69CD82DD (-Release@IBDATA@@QAEKXZ.c)
 *     ?_IDToPibData@CSFToolbar@@IAEPAVIBDATA@@IPAH@Z @ 0x69CD9B62 (-_IDToPibData@CSFToolbar@@IAEPAVIBDATA@@IPAH@Z.c)
 */

int __thiscall CMenuSFToolbar::v_GetFlags(CMenuSFToolbar *this, unsigned int a2)
{
  int v2; // esi
  struct IBDATA *v3; // eax

  v2 = 0;
  v3 = CSFToolbar::_IDToPibData((CMenuSFToolbar *)((char *)this - 256), a2, 0);
  if ( v3 )
  {
    v2 = *((_DWORD *)v3 + 2);
    IBDATA::Release(v3);
  }
  return v2;
}
