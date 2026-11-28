/*
 * XREFs of sub_180016580 @ 0x180016580
 * Callers:
 *     <none>
 * Callees:
 *     sub_180023230 @ 0x180023230 (sub_180023230.c)
 */

__int64 __fastcall sub_180016580(__int64 a1, const WCHAR *a2)
{
  __int64 v2; // rdi
  DirectUI::Value *Value; // rbx
  const WCHAR *String; // rax

  v2 = a1 - 232;
  Value = DirectUI::Element::GetValue(
            (DirectUI::Element *)(a1 - 232),
            (const struct DirectUI::PropertyInfo *(*)(void))sub_1800DF750,
            2,
            0LL);
  String = DirectUI::Value::GetString(Value);
  if ( String && !StrCmpICW(a2, String) )
    sub_180023230(v2);
  DirectUI::Value::Release(Value);
  return 0LL;
}
