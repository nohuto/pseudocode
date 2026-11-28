/*
 * XREFs of ?_AfterLoad@CMenuSFToolbar@@MEAAJXZ @ 0x18056F050
 * Callers:
 *     ??0CMenuSFToolbar@@QEAA@PEAVCMenuBand@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHKEY__@@K@Z @ 0x18056C710 (--0CMenuSFToolbar@@QEAA@PEAVCMenuBand@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHKEY__@@K.c)
 * Callees:
 *     ?_AfterLoad@CSFToolbar@@MEAAJXZ @ 0x180560890 (-_AfterLoad@CSFToolbar@@MEAAJXZ.c)
 *     ?_LoadOrderStream@CMenuSFToolbar@@MEAAJXZ @ 0x18056FFE0 (-_LoadOrderStream@CMenuSFToolbar@@MEAAJXZ.c)
 */

__int64 __fastcall CMenuSFToolbar::_AfterLoad(CMenuSFToolbar *this)
{
  HRESULT v2; // ebx

  v2 = CSFToolbar::_AfterLoad(this);
  if ( v2 >= 0 )
    CMenuSFToolbar::_LoadOrderStream(this);
  return (unsigned int)v2;
}
