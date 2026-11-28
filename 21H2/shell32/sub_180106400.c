/*
 * XREFs of sub_180106400 @ 0x180106400
 * Callers:
 *     <none>
 * Callees:
 *     sub_180106460 @ 0x180106460 (sub_180106460.c)
 */

__int64 __fastcall sub_180106400(__int64 a1)
{
  unsigned int v2; // ebx
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax

  v2 = 0;
  v3 = StrToID(L"SaveControlsModuleInner");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)(a1 - 232), v3);
  if ( Descendent )
    return (unsigned int)sub_180106460(Descendent, *(_QWORD *)(a1 - 16));
  return v2;
}
