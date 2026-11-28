/*
 * XREFs of sub_1804CB930 @ 0x1804CB930
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804CBA20 @ 0x1804CBA20 (sub_1804CBA20.c)
 *     sub_1804CBAF0 @ 0x1804CBAF0 (sub_1804CBAF0.c)
 */

void __fastcall sub_1804CB930(DirectUI::Element *a1, __int64 a2)
{
  __int64 v2; // rax
  char v5; // al
  bool v6; // zf
  char v7; // al
  bool v8; // zf

  v2 = *((_QWORD *)a1 + 25);
  if ( !v2 || *(_DWORD *)(a2 + 12) )
    goto LABEL_20;
  if ( *(DirectUI::Element **)a2 != a1 || *(_DWORD *)(a2 + 16) )
  {
    if ( *(_QWORD *)a2 != v2 || *(_DWORD *)(a2 + 16) != 1 )
      goto LABEL_20;
    if ( !*(_DWORD *)(a2 + 20) )
    {
      v6 = *(_WORD *)(a2 + 32) == 13;
      goto LABEL_8;
    }
    if ( *(_DWORD *)(a2 + 20) != 1 )
      goto LABEL_20;
    v8 = *(_WORD *)(a2 + 32) == 93;
  }
  else
  {
    if ( *(_DWORD *)(a2 + 20) != 2 )
      goto LABEL_20;
    v5 = *(_BYTE *)(a2 + 40);
    if ( v5 == 1 )
    {
      v6 = *(_DWORD *)(a2 + 48) == 2;
LABEL_8:
      if ( !v6 )
        goto LABEL_20;
      v7 = sub_1804CBA20();
      goto LABEL_19;
    }
    v8 = v5 == 2;
  }
  if ( !v8 )
    goto LABEL_20;
  v7 = sub_1804CBAF0();
LABEL_19:
  *(_BYTE *)(a2 + 8) = v7;
LABEL_20:
  if ( *(_BYTE *)(a2 + 8) )
    DirectUI::Element::OnInput(a1, (struct DirectUI::InputEvent *)a2);
}
