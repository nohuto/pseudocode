/*
 * XREFs of ?OnHosted@SharableItemTile@@UAEXPAVElement@DirectUI@@@Z @ 0x1037B230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __thiscall SharableItemTile::OnHosted(SharableItemTile *this, struct DirectUI::Element *a2)
{
  unsigned __int16 v3; // ax
  unsigned __int16 v4; // ax

  DirectUI::TouchButton::OnHosted(this, a2);
  v3 = StrToID(L"eTitle");
  *((_DWORD *)this + 68) = DirectUI::Element::FindDescendent(this, v3);
  v4 = StrToID(L"eDescription");
  *((_DWORD *)this + 69) = DirectUI::Element::FindDescendent(this, v4);
}
