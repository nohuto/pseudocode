/*
 * XREFs of sub_18048BC30 @ 0x18048BC30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804910F0 @ 0x1804910F0 (sub_1804910F0.c)
 */

void __fastcall sub_18048BC30(DirectUI::HWNDElement *a1, __int64 a2)
{
  if ( *(_DWORD *)(a2 + 16) == 1 )
    sub_1804910F0();
  DirectUI::HWNDElement::OnInput(a1, (struct DirectUI::InputEvent *)a2);
}
