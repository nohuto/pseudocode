/*
 * XREFs of sub_18034BD14 @ 0x18034BD14
 * Callers:
 *     sub_18034C434 @ 0x18034C434 (sub_18034C434.c)
 *     sub_18034C938 @ 0x18034C938 (sub_18034C938.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18034BD14(__int64 a1, char a2)
{
  DirectUI::Element *Descendent; // rax
  int v5; // edi
  unsigned __int16 v6; // ax
  unsigned __int16 v7; // ax
  struct DirectUI::Element *v8; // rax
  DirectUI::Element *v9; // rsi
  unsigned __int16 v10; // ax

  Descendent = *(DirectUI::Element **)(a1 + 320);
  v5 = -2147467259;
  if ( Descendent
    || (v6 = StrToID(L"AppletTaskLinks"),
        Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v6),
        (*(_QWORD *)(a1 + 320) = Descendent) != 0LL) )
  {
    if ( a2 || *(_DWORD *)(a1 + 268) == 2 && *(_DWORD *)(a1 + 264) == 1 )
    {
      v5 = DirectUI::Element::SetLayoutPos(Descendent, 1);
      DirectUI::Element::SetAlpha(*(DirectUI::Element **)(a1 + 320), 255);
    }
    else
    {
      v5 = DirectUI::Element::SetLayoutPos(Descendent, -3);
    }
  }
  if ( !*(_QWORD *)(a1 + 328) || !*(_QWORD *)(a1 + 336) )
  {
    v7 = StrToID(L"AppletSeeAlsoSection");
    v8 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v7);
    *(_QWORD *)(a1 + 328) = v8;
    v9 = v8;
    if ( v8 )
    {
      v10 = StrToID(L"AppletSeeAlsoLinks");
      *(_QWORD *)(a1 + 336) = DirectUI::Element::FindDescendent(v9, v10);
    }
  }
  if ( v5 >= 0 && *(_QWORD *)(a1 + 328) )
  {
    if ( a2 && DirectUI::Element::HasChildren(*(DirectUI::Element **)(a1 + 336))
      || *(_DWORD *)(a1 + 268) == 2 && *(_DWORD *)(a1 + 264) == 1 )
    {
      v5 = DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 328), 3);
      DirectUI::Element::SetAlpha(*(DirectUI::Element **)(a1 + 328), 255);
    }
    else
    {
      return (unsigned int)DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 328), -3);
    }
  }
  return (unsigned int)v5;
}
