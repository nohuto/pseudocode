/*
 * XREFs of ?SetSite@ViewControl@@UAGJPAUIUnknown@@@Z @ 0x698E12F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ConnectToView@ViewControl@@AAEJH@Z @ 0x698E1392 (-_ConnectToView@ViewControl@@AAEJH@Z.c)
 *     ?_UpdateIcon@ViewControl@@AAEJXZ @ 0x698E14B0 (-_UpdateIcon@ViewControl@@AAEJXZ.c)
 */

int __stdcall ViewControl::SetSite(ViewControl *this, IUnknown *punk)
{
  ViewControl *v2; // ebx
  struct DirectUI::IElementListener *v3; // edi
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // eax
  unsigned __int16 v6; // ax
  DirectUI::Element *v7; // eax

  v2 = (ViewControl *)((char *)this - 136);
  if ( *((_DWORD *)this + 1) )
    ViewControl::_ConnectToView((ViewControl *)((char *)this - 136), 0);
  IUnknown_Set((IUnknown **)this + 1, punk);
  v3 = (ViewControl *)((char *)this + 12);
  if ( punk )
  {
    ViewControl::_ConnectToView(v2, 1);
    ViewControl::_UpdateIcon((ViewControl *)((char *)this - 136));
    v4 = StrToID(L"ActionButton");
    Descendent = DirectUI::Element::FindDescendent(v2, v4);
    DirectUI::Element::AddListener(Descendent, this != (ViewControl *)136 ? v3 : 0);
  }
  else
  {
    v6 = StrToID(L"ActionButton");
    v7 = DirectUI::Element::FindDescendent(v2, v6);
    DirectUI::Element::RemoveListener(v7, this != (ViewControl *)136 ? v3 : 0);
  }
  return 0;
}
