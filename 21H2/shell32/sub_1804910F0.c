/*
 * XREFs of sub_1804910F0 @ 0x1804910F0
 * Callers:
 *     sub_18048BC30 @ 0x18048BC30 (sub_18048BC30.c)
 * Callees:
 *     sub_1804913A0 @ 0x1804913A0 (sub_1804913A0.c)
 *     sub_1804914C0 @ 0x1804914C0 (sub_1804914C0.c)
 */

void __fastcall sub_1804910F0(DirectUI::Element **a1, __int64 a2)
{
  if ( *(_DWORD *)(a2 + 12) == 1
    && !*(_DWORD *)(a2 + 20)
    && DirectUI::Element::IsDescendent(a1[44], *(struct DirectUI::Element **)a2) )
  {
    if ( *(_WORD *)(a2 + 32) == 33 )
    {
      sub_1804914C0(a1);
    }
    else
    {
      if ( *(_WORD *)(a2 + 32) != 34 )
        return;
      sub_1804913A0(a1);
    }
    DirectUI::HWNDElement::ShowUIState((DirectUI::HWNDElement *)a1, 0, 1);
  }
}
