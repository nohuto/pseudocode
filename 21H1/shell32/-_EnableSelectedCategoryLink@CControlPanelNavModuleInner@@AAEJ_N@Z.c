/*
 * XREFs of ?_EnableSelectedCategoryLink@CControlPanelNavModuleInner@@AAEJ_N@Z @ 0x69B35883
 * Callers:
 *     ?LayoutInitialized@CControlPanelNavModuleInner@@UAGJXZ @ 0x69A0C6E0 (-LayoutInitialized@CControlPanelNavModuleInner@@UAGJXZ.c)
 *     ?_ShowElementsForMode@CControlPanelNavModuleInner@@AAEJXZ @ 0x69B35C7F (-_ShowElementsForMode@CControlPanelNavModuleInner@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall CControlPanelNavModuleInner::_EnableSelectedCategoryLink(CControlPanelNavModuleInner *this, bool a2)
{
  DirectUI::Element *v3; // edi
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // eax
  DirectUI::Element *v6; // esi
  DirectUI::Element *v7; // edi
  unsigned __int16 v8; // ax
  struct DirectUI::Element *v9; // eax
  DirectUI::Element *v10; // esi
  const unsigned __int16 *v11; // eax

  v3 = (DirectUI::Element *)*((_DWORD *)this + 50);
  if ( v3 )
  {
    v4 = StrToID(L"Dot");
    Descendent = DirectUI::Element::FindDescendent(v3, v4);
    v6 = (DirectUI::Element *)*((_DWORD *)this + 50);
    v7 = Descendent;
    v8 = StrToID(L"CPLink");
    v9 = DirectUI::Element::FindDescendent(v6, v8);
    v10 = v9;
    if ( v7 )
    {
      if ( v9 )
      {
        DirectUI::Element::SetVisible(v7, !a2);
        DirectUI::Element::SetEnabled(v10, a2);
        v11 = L"link";
        if ( !a2 )
          v11 = L"selected_link";
        DirectUI::Element::SetClass(v10, v11);
        DirectUI::Element::SetAccRole(v10, a2 ? 30 : 41);
      }
    }
  }
  return 0;
}
