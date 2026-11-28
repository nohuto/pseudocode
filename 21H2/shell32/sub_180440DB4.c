/*
 * XREFs of sub_180440DB4 @ 0x180440DB4
 * Callers:
 *     sub_180440EA0 @ 0x180440EA0 (sub_180440EA0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180023A50 @ 0x180023A50 (sub_180023A50.c)
 *     sub_180531068 @ 0x180531068 (sub_180531068.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180440DB4(__int64 a1)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v4; // rax

  *(_QWORD *)a1 = &off_1805BA1C0;
  *(_QWORD *)(a1 + 200) = off_1805BA1A8;
  *(_QWORD *)(a1 + 208) = off_1805BA180;
  *(_QWORD *)(a1 + 224) = off_1805BA148;
  *(_QWORD *)(a1 + 232) = off_1805BA140;
  v2 = StrToID(L"DetailsContainerSizer");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v2);
  v4 = sub_180023A50((__int64)Descendent);
  if ( v4 )
    *(_QWORD *)(v4 + 2936) = 0LL;
  sub_1800056F0((__int64 *)(a1 + 312));
  sub_1800056F0((__int64 *)(a1 + 280));
  sub_1800056F0((__int64 *)(a1 + 264));
  if ( *(int *)(a1 + 240) >= 0 )
  {
    sub_180531068(&stru_1806FF680);
    *(_DWORD *)(a1 + 240) = -2147024875;
  }
  sub_1800F0414((DirectUI::Element *)a1);
}
