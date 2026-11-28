/*
 * XREFs of ?_Initialize@OperationTileElement@@AAEJABVCDUIResourceManager@@@Z @ 0x69B26730
 * Callers:
 *     ?s_CreateInstance@OperationTileElement@@SGJABVCDUIResourceManager@@PAVElement@DirectUI@@PAKPAPAV34@@Z @ 0x69B2D294 (-s_CreateInstance@OperationTileElement@@SGJABVCDUIResourceManager@@PAVElement@DirectUI@@PAKPAPAV.c)
 * Callees:
 *     ??$element_cast@VOperationTileHeader@@@@YGPAVOperationTileHeader@@PAVElement@DirectUI@@@Z @ 0x69B1AD35 (--$element_cast@VOperationTileHeader@@@@YGPAVOperationTileHeader@@PAVElement@DirectUI@@@Z.c)
 */

int __thiscall OperationTileElement::_Initialize(OperationTileElement *this, const struct CDUIResourceManager *a2)
{
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // eax

  *((_BYTE *)this + 132) = 0;
  v3 = StrToID(L"eltRegularTileHeader");
  Descendent = DirectUI::Element::FindDescendent(this, v3);
  *((_DWORD *)this + 34) = element_cast<OperationTileHeader>(Descendent);
  return 0;
}
