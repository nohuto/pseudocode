/*
 * XREFs of ?SetSite@CISFMenuCallback@@UAGJPAUIUnknown@@@Z @ 0x69CDBCA0
 * Callers:
 *     ?_DropdownItem@CISFBand@@IAEJPBU_ITEMID_CHILD@@I@Z @ 0x69CCFAE3 (-_DropdownItem@CISFBand@@IAEJPBU_ITEMID_CHILD@@I@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CISFMenuCallback::SetSite(IUnknown **this, IUnknown *punk)
{
  if ( punk != this[4] )
    IUnknown_Set(this + 4, punk);
  return 0;
}
