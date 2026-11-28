/*
 * XREFs of ?_SetVisibility@CDetailsContainer@@AAEXH@Z @ 0x698E332B
 * Callers:
 *     ?_Update@CDetailsContainer@@AAEXXZ @ 0x698E3008 (-_Update@CDetailsContainer@@AAEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CDetailsContainer::_SetVisibility(IPropertyBag **this, BOOL a2)
{
  BOOL value; // [esp+8h] [ebp-8h] BYREF

  if ( PSPropertyBag_ReadBOOL(this[43], L"DetailsContainerSizer_Visible", &value) < 0 || a2 != value )
    PSPropertyBag_WriteBOOL(this[43], L"DetailsContainerSizer_Visible", a2);
}
