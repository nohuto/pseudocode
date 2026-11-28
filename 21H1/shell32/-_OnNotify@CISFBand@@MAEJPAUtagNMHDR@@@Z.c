/*
 * XREFs of ?_OnNotify@CISFBand@@MAEJPAUtagNMHDR@@@Z @ 0x69CD0400
 * Callers:
 *     ?_OnNotify@CISFBand@@ODI@AEJPAUtagNMHDR@@@Z @ 0x699B4A40 (-_OnNotify@CISFBand@@ODI@AEJPAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?_BandInfoChanged@CToolBand@@IAEJXZ @ 0x698CFBE5 (-_BandInfoChanged@CToolBand@@IAEJXZ.c)
 *     ?_DropdownItem@CISFBand@@IAEJPBU_ITEMID_CHILD@@I@Z @ 0x69CCFAE3 (-_DropdownItem@CISFBand@@IAEJPBU_ITEMID_CHILD@@I@Z.c)
 *     ?_IDToPidl@CSFToolbar@@IAEPAU_ITEMID_CHILD@@IPAH@Z @ 0x69CD9BDA (-_IDToPidl@CSFToolbar@@IAEPAU_ITEMID_CHILD@@IPAH@Z.c)
 *     ?_OnNotify@CSFToolbar@@MAEJPAUtagNMHDR@@@Z @ 0x69CDA8F0 (-_OnNotify@CSFToolbar@@MAEJPAUtagNMHDR@@@Z.c)
 */

int __thiscall CISFBand::_OnNotify(HWND *this, struct tagNMHDR *a2)
{
  int v3; // esi
  ITEMIDLIST *v4; // esi
  LPARAM v6; // [esp+0h] [ebp-10h]
  LPARAM v7; // [esp+0h] [ebp-10h]

  v3 = 0;
  if ( LODWORD(a2->idFrom) == -710 )
  {
    v4 = (ITEMIDLIST *)CSFToolbar::_IDToPidl((CSFToolbar *)(this + 14), HIDWORD(a2->idFrom), 0);
    CISFBand::_DropdownItem((CISFBand *)this, v4, HIDWORD(a2->idFrom));
    CoTaskMemFree(v4);
    return 0;
  }
  else if ( LODWORD(a2->idFrom) == -22 )
  {
    SendMessageW(this[55], 0x41Fu, 0LL, v6);
    SendMessageW(this[55], 0x43Bu, 0LL, v7);
    this[82] = (HWND)((unsigned int)this[82] & 0xFFFFFFFB);
    CToolBand::_BandInfoChanged((CToolBand *)this);
  }
  else
  {
    return CSFToolbar::_OnNotify((CSFToolbar *)(this + 14), a2);
  }
  return v3;
}
