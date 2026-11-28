/*
 * XREFs of ?SetFont@CPropertyControlBase@@UAGJPAUHFONT__@@@Z @ 0x698E0F20
 * Callers:
 *     ?SetFont@CPropertyControlBase@@W3AGJPAUHFONT__@@@Z @ 0x699A87E0 (-SetFont@CPropertyControlBase@@W3AGJPAUHFONT__@@@Z.c)
 *     ?SetFont@CStaticPropertyControl@@UAGJPAUHFONT__@@@Z @ 0x69B2D9C0 (-SetFont@CStaticPropertyControl@@UAGJPAUHFONT__@@@Z.c)
 * Callees:
 *     ?SetProvidedFont@CPropertyControlBase@@IAEXPAUHFONT__@@@Z @ 0x698E0F57 (-SetProvidedFont@CPropertyControlBase@@IAEXPAUHFONT__@@@Z.c)
 *     ?_EnableTooltip@CPropertyControlBase@@AAEXXZ @ 0x69BE7B15 (-_EnableTooltip@CPropertyControlBase@@AAEXXZ.c)
 */

int __stdcall CPropertyControlBase::SetFont(HWND *this, HFONT wParam)
{
  LPARAM v3; // [esp+0h] [ebp-8h]

  if ( wParam != (HFONT)this[26] )
  {
    if ( this[8] )
      SendMessageW(this[8], 0x30u, (unsigned int)wParam, v3);
    CPropertyControlBase::SetProvidedFont((CPropertyControlBase *)(this - 8), wParam);
    if ( ((_BYTE)this[22] & 2) != 0 )
      CPropertyControlBase::_EnableTooltip((CPropertyControlBase *)(this - 8));
  }
  return 0;
}
