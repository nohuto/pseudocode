/*
 * XREFs of ?Release@CISFMenuCallback@@UAGKXZ @ 0x69CDBC80
 * Callers:
 *     ?Release@CISFMenuCallback@@W3AGKXZ @ 0x699B5110 (-Release@CISFMenuCallback@@W3AGKXZ.c)
 *     ?_DropdownItem@CISFBand@@IAEJPBU_ITEMID_CHILD@@I@Z @ 0x69CCFAE3 (-_DropdownItem@CISFBand@@IAEJPBU_ITEMID_CHILD@@I@Z.c)
 * Callees:
 *     ??_ECISFMenuCallback@@EAEPAXI@Z @ 0x69CDBB45 (--_ECISFMenuCallback@@EAEPAXI@Z.c)
 */

int __stdcall CISFMenuCallback::Release(CISFMenuCallback *this)
{
  int result; // eax

  result = --*((_DWORD *)this + 3);
  if ( result <= 0 )
  {
    CISFMenuCallback::`vector deleting destructor'(this, 1);
    return 0;
  }
  return result;
}
