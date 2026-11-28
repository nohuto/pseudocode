/*
 * XREFs of ?SetProvidedFont@CPropertyControlBase@@IAEXPAUHFONT__@@@Z @ 0x698E0F57
 * Callers:
 *     ?SetFont@CPropertyControlBase@@UAGJPAUHFONT__@@@Z @ 0x698E0F20 (-SetFont@CPropertyControlBase@@UAGJPAUHFONT__@@@Z.c)
 *     ?_EditSubclassProc@CMVPEditControl@@AAEJPAUHWND__@@IIJI@Z @ 0x69B3AFBD (-_EditSubclassProc@CMVPEditControl@@AAEJPAUHWND__@@IIJI@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CPropertyControlBase::SetProvidedFont(HWND *this, HWND a2)
{
  if ( a2 != this[34] && this[15] )
    InvalidateRect(this[15], 0, 1);
  this[34] = a2;
}
