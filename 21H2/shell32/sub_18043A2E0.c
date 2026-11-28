/*
 * XREFs of sub_18043A2E0 @ 0x18043A2E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18043A3D4 @ 0x18043A3D4 (sub_18043A3D4.c)
 */

void __fastcall sub_18043A2E0(DirectUI::Element *a1, __int64 a2)
{
  if ( *(_DWORD *)(a2 + 12) == 2 && !*(_DWORD *)(a2 + 16) && *(_DWORD *)(a2 + 20) == 2 && *(_BYTE *)(a2 + 40) == 2 )
    sub_18043A3D4();
  DirectUI::Element::OnInput(a1, (struct DirectUI::InputEvent *)a2);
}
