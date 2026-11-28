/*
 * XREFs of sub_18043F9B0 @ 0x18043F9B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18043FA10 @ 0x18043FA10 (sub_18043FA10.c)
 */

__int64 __fastcall sub_18043F9B0(__int64 a1, unsigned int a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rcx
  __int64 result; // rax

  v4 = StrToID(L"AppControlsModuleInner");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)(a1 - 240), v4);
  result = 2147500037LL;
  if ( Descendent )
    return sub_18043FA10(Descendent, a2);
  return result;
}
