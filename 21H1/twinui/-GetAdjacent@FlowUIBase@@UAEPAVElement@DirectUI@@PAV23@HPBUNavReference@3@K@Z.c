/*
 * XREFs of ?GetAdjacent@FlowUIBase@@UAEPAVElement@DirectUI@@PAV23@HPBUNavReference@3@K@Z @ 0x10377F40
 * Callers:
 *     <none>
 * Callees:
 *     ??$IsSubclassOf@VQuickLinkTile@@@@YGHPAVElement@DirectUI@@@Z @ 0x10376EEC (--$IsSubclassOf@VQuickLinkTile@@@@YGHPAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VProgressTile@@@@YGPAVProgressTile@@PAVElement@DirectUI@@@Z @ 0x103771E4 (--$element_cast@VProgressTile@@@@YGPAVProgressTile@@PAVElement@DirectUI@@@Z.c)
 */

struct DirectUI::Element *__thiscall FlowUIBase::GetAdjacent(
        FlowUIBase *this,
        struct DirectUI::Element *a2,
        int a3,
        void **a4,
        unsigned int a5)
{
  DirectUI::Element *Root; // eax
  DirectUI::Element *Descendent; // eax
  DirectUI::Element *v7; // ebx
  void *v8; // ecx
  unsigned __int16 v10; // [esp-4h] [ebp-10h]

  if ( !a2 )
    return DirectUI::Element::GetAdjacent(this, a2, a3, (const struct DirectUI::NavReference *)a4, a5);
  if ( !a4 )
    return DirectUI::Element::GetAdjacent(this, a2, a3, (const struct DirectUI::NavReference *)a4, a5);
  if ( !a4[1] )
    return DirectUI::Element::GetAdjacent(this, a2, a3, (const struct DirectUI::NavReference *)a4, a5);
  v10 = StrToID(L"UpButton");
  Root = DirectUI::Element::GetRoot(a2);
  Descendent = DirectUI::Element::FindDescendent(Root, v10);
  v7 = Descendent;
  if ( !Descendent || DirectUI::Element::GetLayoutPos(Descendent) == -3 || a3 != 11 && a3 != 9 && a3 != 12 )
    return DirectUI::Element::GetAdjacent(this, a2, a3, (const struct DirectUI::NavReference *)a4, a5);
  v8 = a4[1];
  if ( (!v8 || !IsSubclassOf<QuickLinkTile>(v8)) && !element_cast<ProgressTile>(a4[1]) )
    return DirectUI::Element::GetAdjacent(this, a2, a3, (const struct DirectUI::NavReference *)a4, a5);
  return v7;
}
