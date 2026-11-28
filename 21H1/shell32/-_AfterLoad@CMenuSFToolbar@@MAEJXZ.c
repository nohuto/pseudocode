/*
 * XREFs of ?_AfterLoad@CMenuSFToolbar@@MAEJXZ @ 0x69CE3DF0
 * Callers:
 *     ??0CMenuSFToolbar@@QAE@PAVCMenuBand@@PAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PAUHKEY__@@K@Z @ 0x69CE1E25 (--0CMenuSFToolbar@@QAE@PAVCMenuBand@@PAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PAUHKEY__@@K@Z.c)
 * Callees:
 *     ?_AfterLoad@CSFToolbar@@MAEJXZ @ 0x69CD87E0 (-_AfterLoad@CSFToolbar@@MAEJXZ.c)
 *     ?_LoadOrderStream@CMenuSFToolbar@@MAEJXZ @ 0x69CE4AD0 (-_LoadOrderStream@CMenuSFToolbar@@MAEJXZ.c)
 */

HRESULT __thiscall CMenuSFToolbar::_AfterLoad(CMenuSFToolbar *this)
{
  HRESULT v2; // esi

  v2 = CSFToolbar::_AfterLoad(this);
  if ( v2 >= 0 )
    CMenuSFToolbar::_LoadOrderStream(this);
  return v2;
}
