/*
 * XREFs of sub_180439890 @ 0x180439890
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_180439890(DirectUI::Element *a1, __int64 a2)
{
  unsigned __int16 v4; // ax
  unsigned __int16 v5; // ax
  DirectUI::Button *Descendent; // rax

  if ( !*(_DWORD *)(a2 + 16) && *(_DWORD *)(a2 + 12) == 1 )
  {
    v4 = StrToID(L"InfoBarRoot");
    if ( *(struct DirectUI::Element **)a2 == DirectUI::Element::FindDescendent(a1, v4)
      && *(_BYTE *)(a2 + 40) == 2
      && (unsigned int)(*(_DWORD *)(a2 + 20) - 1) <= 1 )
    {
      v5 = StrToID(L"InfoBarRoot");
      Descendent = DirectUI::Element::FindDescendent(a1, v5);
      DirectUI::Button::SetPressed(Descendent, *(_DWORD *)(a2 + 20) == 1);
    }
  }
  if ( !*(_BYTE *)(a2 + 8) )
    DirectUI::Element::OnInput(a1, (struct DirectUI::InputEvent *)a2);
}
