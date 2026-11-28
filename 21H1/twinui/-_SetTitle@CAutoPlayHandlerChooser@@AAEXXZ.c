/*
 * XREFs of ?_SetTitle@CAutoPlayHandlerChooser@@AAEXXZ @ 0x101CD94E
 * Callers:
 *     ?CreateChooser@CAutoPlayHandlerChooser@@QAEHXZ @ 0x101CAE8D (-CreateChooser@CAutoPlayHandlerChooser@@QAEHXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall CAutoPlayHandlerChooser::_SetTitle(CAutoPlayHandlerChooser *this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // eax

  v2 = StrToID(L"SubTitle");
  Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 44), v2);
  if ( Descendent )
  {
    if ( *((_DWORD *)this + 46) )
      DirectUI::Element::SetContentString(Descendent, *((const unsigned __int16 **)this + 46));
    else
      DirectUI::Element::SetLayoutPos(Descendent, -3);
  }
}
