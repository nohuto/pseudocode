/*
 * XREFs of sub_18032C6DC @ 0x18032C6DC
 * Callers:
 *     sub_18033A970 @ 0x18033A970 (sub_18033A970.c)
 *     sub_18033AB6C @ 0x18033AB6C (sub_18033AB6C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18032C6DC(DirectUI::Element *a1, const unsigned __int16 *a2)
{
  struct DirectUI::Value *String; // rax
  DirectUI::Value *v4; // rdi
  unsigned int v6; // ebx

  String = DirectUI::Value::CreateString(a2, 0LL);
  v4 = String;
  if ( !String )
    return 2147942414LL;
  v6 = DirectUI::Element::SetValue(a1, (const struct DirectUI::PropertyInfo *(*)(void))sub_1800DE680, 1, String);
  DirectUI::Value::Release(v4);
  return v6;
}
