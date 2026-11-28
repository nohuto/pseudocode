/*
 * XREFs of sub_180333820 @ 0x180333820
 * Callers:
 *     sub_18033BBE0 @ 0x18033BBE0 (sub_18033BBE0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18032332C @ 0x18032332C (sub_18032332C.c)
 *     sub_1804932C4 @ 0x1804932C4 (sub_1804932C4.c)
 *     sub_1804932F0 @ 0x1804932F0 (sub_1804932F0.c)
 *     sub_180493598 @ 0x180493598 (sub_180493598.c)
 */

__int64 __fastcall sub_180333820(__int64 a1, __int64 a2, __int64 a3)
{
  void **v3; // rdi
  int v5; // ebx
  DirectUI::Element *v6; // rbx
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v9; // rax
  int v10; // eax
  int v11; // edx
  int v12; // r8d
  int v13; // r9d
  int v14; // eax
  void *v15; // rcx

  v3 = (void **)(a1 + 552);
  v5 = sub_180493598(a1, a2, a3, a1 + 552);
  if ( v5 >= 0 )
  {
    v6 = *(DirectUI::Element **)(a1 + 152);
    v7 = StrToID(L"eltRateChart");
    Descendent = DirectUI::Element::FindDescendent(v6, v7);
    v9 = (DirectUI::Element *)sub_18032332C((__int64)Descendent);
    DirectUI::Element::GetWidth(v9);
    v14 = sub_1804932F0((unsigned int)*v3, v11, v12, v13, v10);
    v15 = *v3;
    v5 = v14;
    if ( v14 < 0 )
    {
      sub_18011498C(v15);
      *v3 = 0LL;
    }
    else
    {
      sub_1804932C4(v15);
    }
  }
  return (unsigned int)v5;
}
