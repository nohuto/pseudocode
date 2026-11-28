/*
 * XREFs of ?OnHosted@SharableItemSelectorButton@@UAEXPAVElement@DirectUI@@@Z @ 0x1037C820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __thiscall SharableItemSelectorButton::OnHosted(SharableItemSelectorButton *this, struct DirectUI::Element *a2)
{
  unsigned __int16 v3; // ax
  unsigned __int16 v4; // ax

  DirectUI::TouchButton::OnHosted(this, a2);
  v3 = StrToID(L"eGlyph");
  *((_DWORD *)this + 64) = DirectUI::Element::FindDescendent(this, v3);
  v4 = StrToID(L"eTitle");
  *((_DWORD *)this + 65) = DirectUI::Element::FindDescendent(this, v4);
}
