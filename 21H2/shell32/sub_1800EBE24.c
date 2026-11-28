/*
 * XREFs of sub_1800EBE24 @ 0x1800EBE24
 * Callers:
 *     sub_1800EAD20 @ 0x1800EAD20 (sub_1800EAD20.c)
 * Callees:
 *     sub_180069C80 @ 0x180069C80 (sub_180069C80.c)
 */

__int64 __fastcall sub_1800EBE24(DirectUI::Element *a1, __int64 a2, HICON a3)
{
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax

  v5 = StrToID(L"ActionButtonIcon");
  Descendent = DirectUI::Element::FindDescendent(a1, v5);
  if ( Descendent )
    return sub_180069C80(Descendent, a3, 1);
  DestroyIcon(a3);
  return 2147500037LL;
}
