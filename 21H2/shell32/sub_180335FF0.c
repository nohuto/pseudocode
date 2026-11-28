/*
 * XREFs of sub_180335FF0 @ 0x180335FF0
 * Callers:
 *     sub_180335D2C @ 0x180335D2C (sub_180335D2C.c)
 * Callees:
 *     sub_180333B10 @ 0x180333B10 (sub_180333B10.c)
 *     sub_180336C54 @ 0x180336C54 (sub_180336C54.c)
 *     sub_180475C14 @ 0x180475C14 (sub_180475C14.c)
 */

__int64 __fastcall sub_180335FF0(__int64 a1, __int64 a2)
{
  struct DirectUI::Element **v2; // r9
  DirectUI::Element *v5; // rbx
  unsigned __int16 v6; // ax
  DirectUI::Element *v7; // rbx
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned int v10; // ebx
  struct DirectUI::Element **v12; // [rsp+20h] [rbp-18h]

  v12 = (struct DirectUI::Element **)(a2 + 48);
  v2 = (struct DirectUI::Element **)(a2 + 40);
  if ( *(_BYTE *)(a1 + 536) )
  {
    sub_180333B10(a1, 0LL, 0LL, v2, v12);
  }
  else
  {
    sub_180333B10(a1, (struct DirectUI::Element **)(a2 + 24), (struct DirectUI::Element **)(a2 + 32), v2, v12);
    v5 = *(DirectUI::Element **)(a1 + 152);
    v6 = StrToID(L"eltRegularTile");
    *(_QWORD *)(a2 + 8) = DirectUI::Element::FindDescendent(v5, v6);
  }
  v7 = *(DirectUI::Element **)(a1 + 152);
  v8 = StrToID(L"eltInterruptPane");
  Descendent = DirectUI::Element::FindDescendent(v7, v8);
  *(_QWORD *)(a2 + 16) = Descendent;
  v10 = sub_180475C14(Descendent);
  if ( *(_BYTE *)(a1 + 160) )
    sub_180336C54(*(_QWORD *)(a1 + 176), *(_BYTE *)(*(_QWORD *)(a1 + 176) + 2021LL) != 0 ? 2 : 0);
  return v10;
}
