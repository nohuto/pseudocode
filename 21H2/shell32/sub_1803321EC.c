/*
 * XREFs of sub_1803321EC @ 0x1803321EC
 * Callers:
 *     sub_18032C750 @ 0x18032C750 (sub_18032C750.c)
 * Callees:
 *     sub_180475EB0 @ 0x180475EB0 (sub_180475EB0.c)
 */

__int64 __fastcall sub_1803321EC(__int64 a1)
{
  DirectUI::Element *v1; // rbx
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 result; // rax
  DirectUI::Element *v6; // rbx
  unsigned __int16 v7; // ax
  struct DirectUI::Element *v8; // rax
  __int64 v9; // rcx

  v1 = *(DirectUI::Element **)(a1 + 152);
  v3 = StrToID(L"eltDetails");
  Descendent = DirectUI::Element::FindDescendent(v1, v3);
  result = sub_180475EB0(0LL, Descendent);
  if ( (int)result >= 0 )
  {
    v6 = *(DirectUI::Element **)(a1 + 152);
    v7 = StrToID(L"eltProgressBarContainer");
    v8 = DirectUI::Element::FindDescendent(v6, v7);
    LOBYTE(v9) = 1;
    return sub_180475EB0(v9, v8);
  }
  return result;
}
