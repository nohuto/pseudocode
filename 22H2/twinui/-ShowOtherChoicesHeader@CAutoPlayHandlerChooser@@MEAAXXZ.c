/*
 * XREFs of ?ShowOtherChoicesHeader@CAutoPlayHandlerChooser@@MEAAXXZ @ 0x18016A820
 * Callers:
 *     ?_PopulateUIFromContentHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayContentHandler@@H@Z @ 0x180172CB4 (-_PopulateUIFromContentHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayContentHandler@@H@Z.c)
 * Callees:
 *     ?_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAJH@Z @ 0x18016B578 (-_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAJH@Z.c)
 */

void __fastcall CAutoPlayHandlerChooser::ShowOtherChoicesHeader(DirectUI::Element **this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rax
  int v4; // edx

  v2 = StrToID(L"eOtherGroupTitle");
  Descendent = DirectUI::Element::FindDescendent(this[29], v2);
  if ( Descendent )
  {
    DirectUI::Element::SetLayoutPos(Descendent, 1);
    *((_DWORD *)this + 81) = 1;
    CAutoPlayHandlerChooser::_CalculateAndSetScrollViewerHeight((CAutoPlayHandlerChooser *)this, v4);
  }
}
