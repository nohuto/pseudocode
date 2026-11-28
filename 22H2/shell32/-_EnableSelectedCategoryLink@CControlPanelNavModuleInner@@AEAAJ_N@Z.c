/*
 * XREFs of ?_EnableSelectedCategoryLink@CControlPanelNavModuleInner@@AEAAJ_N@Z @ 0x18034AA40
 * Callers:
 *     ?LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ @ 0x180349F60 (-LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ.c)
 *     ?_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ @ 0x18034AF84 (-_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelNavModuleInner::_EnableSelectedCategoryLink(CControlPanelNavModuleInner *this, bool a2)
{
  DirectUI::Element *v2; // rsi
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v7; // rbx
  DirectUI::Element *v8; // rsi
  unsigned __int16 v9; // ax
  struct DirectUI::Element *v10; // rax
  DirectUI::Element *v11; // rbx
  const unsigned __int16 *v12; // rdx

  v2 = (DirectUI::Element *)*((_QWORD *)this + 39);
  if ( v2 )
  {
    v5 = StrToID(L"Dot");
    Descendent = DirectUI::Element::FindDescendent(v2, v5);
    v7 = (DirectUI::Element *)*((_QWORD *)this + 39);
    v8 = Descendent;
    v9 = StrToID(L"CPLink");
    v10 = DirectUI::Element::FindDescendent(v7, v9);
    v11 = v10;
    if ( v8 )
    {
      if ( v10 )
      {
        DirectUI::Element::SetVisible(v8, !a2);
        DirectUI::Element::SetEnabled(v11, a2);
        v12 = L"link";
        if ( !a2 )
          v12 = L"selected_link";
        DirectUI::Element::SetClass(v11, v12);
        DirectUI::Element::SetAccRole(v11, a2 ? 30 : 41);
      }
    }
  }
  return 0LL;
}
