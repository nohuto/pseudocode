/*
 * XREFs of ?OnKeyFocusMoved@AppItemListContainer@@UAEXPAVElement@DirectUI@@0@Z @ 0x1028C1A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$element_cast@VAppItemList@@@@YGPAVAppItemList@@PAVElement@DirectUI@@@Z @ 0x102838D4 (--$element_cast@VAppItemList@@@@YGPAVAppItemList@@PAVElement@DirectUI@@@Z.c)
 *     ?GetSelection@AppItemListContainer@@QAEPAVElement@DirectUI@@XZ @ 0x1028C166 (-GetSelection@AppItemListContainer@@QAEPAVElement@DirectUI@@XZ.c)
 */

void __thiscall AppItemListContainer::OnKeyFocusMoved(
        AppItemListContainer *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3)
{
  DirectUI::Element *Selection; // eax
  struct DirectUI::Element *Parent; // eax
  struct DirectUI::Element *v6; // esi
  void *v7; // edi

  if ( a3 && DirectUI::Element::IsDescendent(this, a3) )
  {
    if ( AppItemListContainer::GetSelection(this) )
    {
      Selection = AppItemListContainer::GetSelection(this);
      Parent = DirectUI::Element::GetParent(Selection);
      v6 = (struct DirectUI::Element *)element_cast<AppItemList>(Parent);
      if ( v6 != DirectUI::Element::GetParent(a3) )
      {
        v7 = element_cast<AppItemList>(v6);
        (*(void (__thiscall **)(void *, _DWORD))(*(_DWORD *)v7 + 180))(v7, 0);
      }
    }
    (*(void (__thiscall **)(AppItemListContainer *, struct DirectUI::Element *))(*(_DWORD *)this + 180))(this, a3);
  }
  DirectUI::Element::OnKeyFocusMoved(this, a2, a3);
}
