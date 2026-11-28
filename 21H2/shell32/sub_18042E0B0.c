/*
 * XREFs of sub_18042E0B0 @ 0x18042E0B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18042F040 @ 0x18042F040 (sub_18042F040.c)
 *     sub_1804304E8 @ 0x1804304E8 (sub_1804304E8.c)
 */

void __fastcall sub_18042E0B0(DirectUI::Element *a1, __int64 a2)
{
  int v4; // eax

  if ( *(_DWORD *)(a2 + 16) == 1 )
  {
    v4 = *(_DWORD *)(a2 + 20);
    if ( !v4 )
    {
      if ( *(_WORD *)(a2 + 32) != 27 || *((_QWORD *)a1 + 32) )
        goto LABEL_9;
      sub_18042F040(a1);
      v4 = *(_DWORD *)(a2 + 20);
      *(_BYTE *)(a2 + 8) = 1;
    }
    if ( v4 == 1 && *(_WORD *)(a2 + 32) == 13 )
    {
      sub_1804304E8(a1);
      *(_BYTE *)(a2 + 8) = 1;
    }
  }
LABEL_9:
  DirectUI::Element::OnInput(a1, (struct DirectUI::InputEvent *)a2);
}
