/*
 * XREFs of sub_180333068 @ 0x180333068
 * Callers:
 *     sub_18033C0EC @ 0x18033C0EC (sub_18033C0EC.c)
 * Callees:
 *     sub_1803234E4 @ 0x1803234E4 (sub_1803234E4.c)
 */

__int64 __fastcall sub_180333068(__int64 a1)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax

  *(_BYTE *)(a1 + 200) = 0;
  v2 = StrToID(L"eltRegularTileHeader");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v2);
  *(_QWORD *)(a1 + 208) = sub_1803234E4((__int64)Descendent);
  return 0LL;
}
