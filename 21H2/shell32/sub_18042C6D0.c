/*
 * XREFs of sub_18042C6D0 @ 0x18042C6D0
 * Callers:
 *     sub_18042BFF0 @ 0x18042BFF0 (sub_18042BFF0.c)
 *     sub_18042C1D4 @ 0x18042C1D4 (sub_18042C1D4.c)
 *     sub_18042C50C @ 0x18042C50C (sub_18042C50C.c)
 *     sub_18042CB00 @ 0x18042CB00 (sub_18042CB00.c)
 *     sub_18042CC00 @ 0x18042CC00 (sub_18042CC00.c)
 *     sub_18042CD48 @ 0x18042CD48 (sub_18042CD48.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18042C6D0(DirectUI::Element *a1, struct DirectUI::Element **a2)
{
  unsigned int v4; // edi
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax

  *a2 = 0LL;
  v4 = -2147467259;
  v5 = StrToID(L"Thumbnail");
  Descendent = DirectUI::Element::FindDescendent(a1, v5);
  if ( Descendent )
  {
    *a2 = Descendent;
    return 0;
  }
  return v4;
}
