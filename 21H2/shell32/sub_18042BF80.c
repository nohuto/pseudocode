/*
 * XREFs of sub_18042BF80 @ 0x18042BF80
 * Callers:
 *     <none>
 * Callees:
 *     sub_18042C7D4 @ 0x18042C7D4 (sub_18042C7D4.c)
 *     sub_18042C880 @ 0x18042C880 (sub_18042C880.c)
 */

void __fastcall sub_18042BF80(DirectUI::Element *a1, __int64 a2)
{
  int v4; // eax

  if ( !*(_DWORD *)(a2 + 12) && !*(_DWORD *)(a2 + 16) )
  {
    if ( *(_DWORD *)(a2 + 20) == 2 )
    {
      if ( *(_BYTE *)(a2 + 40) == 2 )
      {
        v4 = sub_18042C880();
LABEL_10:
        *(_BYTE *)(a2 + 8) = v4 >= 0;
      }
    }
    else if ( *(_DWORD *)(a2 + 20) == 1 && *(_BYTE *)(a2 + 40) == 1 && *(_DWORD *)(a2 + 48) == 1 )
    {
      v4 = sub_18042C7D4();
      goto LABEL_10;
    }
  }
  DirectUI::Element::OnInput(a1, (struct DirectUI::InputEvent *)a2);
}
