/*
 * XREFs of sub_1804864AC @ 0x1804864AC
 * Callers:
 *     sub_180322A34 @ 0x180322A34 (sub_180322A34.c)
 *     sub_18048540C @ 0x18048540C (sub_18048540C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804864AC(DirectUI::AccessibleButton *a1, struct DirectUI::Element *a2, unsigned int *a3)
{
  int v4; // edi

  *((_DWORD *)a1 + 54) = 0;
  *((_DWORD *)a1 + 55) = 0;
  v4 = DirectUI::AccessibleButton::Initialize(a1, a2, a3);
  if ( v4 >= 0 )
    DirectUI::Element::MarkSelfLayout(a1);
  return (unsigned int)v4;
}
