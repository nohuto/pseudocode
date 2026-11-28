/*
 * XREFs of sub_180486CD0 @ 0x180486CD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180486050 @ 0x180486050 (sub_180486050.c)
 */

bool __fastcall sub_180486CD0(
        DirectUI::Element **a1,
        __int64 a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  if ( (a2 != DirectUI::Element::ContentAlignProp() || (*(_DWORD *)(a2 + 8) & 3) != a3)
    && (a2 != DirectUI::Element::LayoutProp() || (*(_DWORD *)(a2 + 8) & 3) != a3) )
  {
    return DirectUI::Element::OnPropertyChanging(
             (DirectUI::Element *)a1,
             (const struct DirectUI::PropertyInfo *)a2,
             a3,
             a4,
             a5);
  }
  sub_180486050(a1[30], (const struct DirectUI::PropertyInfo *)a2, a5, (DirectUI::Element *)a1);
  return 0;
}
