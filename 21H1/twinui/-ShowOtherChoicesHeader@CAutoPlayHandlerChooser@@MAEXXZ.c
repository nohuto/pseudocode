/*
 * XREFs of ?ShowOtherChoicesHeader@CAutoPlayHandlerChooser@@MAEXXZ @ 0x101CC240
 * Callers:
 *     ?_PopulateUIFromContentHandler@CAutoplayDialog@@AAEJPAUIAutoplayContentHandler@@H@Z @ 0x101D2B9F (-_PopulateUIFromContentHandler@CAutoplayDialog@@AAEJPAUIAutoplayContentHandler@@H@Z.c)
 * Callees:
 *     ?_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AAEJH@Z @ 0x101CCC06 (-_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AAEJH@Z.c)
 */

void __thiscall CAutoPlayHandlerChooser::ShowOtherChoicesHeader(DirectUI::Element **this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // eax
  int v4; // ecx

  v2 = StrToID(L"eOtherGroupTitle");
  Descendent = DirectUI::Element::FindDescendent(this[44], v2);
  if ( Descendent )
  {
    DirectUI::Element::SetLayoutPos(Descendent, 1);
    this[56] = (DirectUI::Element *)1;
    CAutoPlayHandlerChooser::_CalculateAndSetScrollViewerHeight((CAutoPlayHandlerChooser *)this, v4);
  }
}
