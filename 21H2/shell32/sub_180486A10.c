/*
 * XREFs of sub_180486A10 @ 0x180486A10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800DAA78 @ 0x1800DAA78 (sub_1800DAA78.c)
 *     sub_180485554 @ 0x180485554 (sub_180485554.c)
 *     sub_1804855FC @ 0x1804855FC (sub_1804855FC.c)
 */

void __fastcall sub_180486A10(
        DirectUI::AccessibleButton *a1,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        DirectUI::Value *a4,
        DirectUI::Value *a5)
{
  if ( sub_1800DAA78((__int64)a2, a3, DirectUI::Element::KeyFocusedProp) )
  {
    if ( DirectUI::Value::GetBool(a4) || !DirectUI::Value::GetBool(a5) )
    {
      if ( DirectUI::Value::GetBool(a4) && !DirectUI::Value::GetBool(a5) )
        sub_1804855FC((__int64)a1);
    }
    else
    {
      sub_180485554((__int64)a1);
    }
  }
  DirectUI::AccessibleButton::OnPropertyChanged(a1, a2, a3, a4, a5);
}
