/*
 * XREFs of ?SetSite@CSplitButton@@UAGJPAUIUnknown@@@Z @ 0x698EE2C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CSplitButton::SetSite(IUnknown **this, IUnknown *punk)
{
  struct DirectUI::IElementListener *v2; // ebx
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // eax

  v2 = (struct DirectUI::IElementListener *)(this + 2);
  v3 = StrToID(L"ActionButton");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)(this - 34), v3);
  if ( punk )
    DirectUI::Element::AddListener(Descendent, this != (IUnknown **)136 ? v2 : 0);
  else
    DirectUI::Element::RemoveListener(Descendent, this != (IUnknown **)136 ? v2 : 0);
  IUnknown_Set(this + 1, punk);
  return 0;
}
