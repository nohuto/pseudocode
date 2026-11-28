/*
 * XREFs of sub_18032C750 @ 0x18032C750
 * Callers:
 *     sub_180326250 @ 0x180326250 (sub_180326250.c)
 * Callees:
 *     sub_1803321EC @ 0x1803321EC (sub_1803321EC.c)
 *     sub_180339424 @ 0x180339424 (sub_180339424.c)
 *     sub_1803395F0 @ 0x1803395F0 (sub_1803395F0.c)
 */

__int64 __fastcall sub_18032C750(__int64 a1, char a2)
{
  char v3; // r14
  char v4; // cl
  unsigned int v6; // edi
  _QWORD *v7; // rax
  _DWORD *v8; // rax
  unsigned int v9; // eax
  int v10; // ecx
  DirectUI::Element *v11; // rcx
  __int64 v12; // rcx

  v3 = 0;
  v4 = 0;
  v6 = -2147467259;
  v7 = *(_QWORD **)(a1 + 504);
  if ( *v7 && (v8 = (_DWORD *)v7[1], v4 = 1, v8) && *v8 == 2 )
  {
    return 0;
  }
  else
  {
    *(_BYTE *)(a1 + 136) = a2;
    if ( !v4 )
    {
      v9 = *(_DWORD *)(a1 + 192);
      if ( v9 > 0xF || (v10 = 41477, !_bittest(&v10, v9)) )
        v3 = 1;
    }
    if ( *(_BYTE *)(a1 + 512) )
    {
      v11 = *(DirectUI::Element **)(a1 + 128);
      *((_BYTE *)v11 + 200) = 1;
      DirectUI::Element::EnsureVisible(v11);
    }
    if ( !v3 || (int)sub_1803395F0(a1 - 24, 4 - (unsigned int)(*(_BYTE *)(a1 + 512) != 0)) < 0 )
    {
      v12 = a1 - 24;
      if ( a2 )
        return (unsigned int)sub_180339424(v12);
      else
        return (unsigned int)sub_1803321EC(v12);
    }
  }
  return v6;
}
