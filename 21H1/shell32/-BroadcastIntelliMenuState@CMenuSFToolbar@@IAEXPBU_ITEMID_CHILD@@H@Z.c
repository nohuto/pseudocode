/*
 * XREFs of ?BroadcastIntelliMenuState@CMenuSFToolbar@@IAEXPBU_ITEMID_CHILD@@H@Z @ 0x69CE2167
 * Callers:
 *     ?v_InvalidateItem@CMenuSFToolbar@@UAEJPAUtagSMDATA@@K@Z @ 0x69CE6AE0 (-v_InvalidateItem@CMenuSFToolbar@@UAEJPAUtagSMDATA@@K@Z.c)
 * Callees:
 *     _ILCombine@8 @ 0x6993F810 (_ILCombine@8.c)
 *     _SHSendChangeMenuNotify@16 @ 0x69CB8722 (_SHSendChangeMenuNotify@16.c)
 */

void __thiscall CMenuSFToolbar::BroadcastIntelliMenuState(LPCITEMIDLIST *this, LPCITEMIDLIST pidl2, int a3)
{
  LPITEMIDLIST v4; // eax
  int v5; // ecx
  LPITEMIDLIST v6; // esi

  v4 = ILCombine(this[37], pidl2);
  v6 = v4;
  if ( v4 )
  {
    SHSendChangeMenuNotify((int)this, 7 - (a3 != 0), v5, v4);
    CoTaskMemFree(v6);
  }
}
