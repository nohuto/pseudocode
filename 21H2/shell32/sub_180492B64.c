/*
 * XREFs of sub_180492B64 @ 0x180492B64
 * Callers:
 *     sub_18048D890 @ 0x18048D890 (sub_18048D890.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180492B64(DirectUI::Element *a1, __int64 a2, struct DirectUI::Value *a3)
{
  if ( DirectUI::Element::HasContent(a1) )
    return 1;
  else
    return DirectUI::Element::SetValue(
             a1,
             (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
             1,
             a3);
}
