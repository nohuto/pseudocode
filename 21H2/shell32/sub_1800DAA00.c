/*
 * XREFs of sub_1800DAA00 @ 0x1800DAA00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800DAA78 @ 0x1800DAA78 (sub_1800DAA78.c)
 *     sub_1800DAAB8 @ 0x1800DAAB8 (sub_1800DAAB8.c)
 */

void __fastcall sub_1800DAA00(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        DirectUI::Value *a5,
        struct DirectUI::Value *a6)
{
  __int64 v8; // rbx

  if ( *(_QWORD *)(a1 + 16) )
  {
    v8 = a1 - 232;
    if ( a2 == a1 - 232 && !DirectUI::Value::IsEqual(a5, a6) )
    {
      if ( (unsigned __int8)sub_1800DAA78(a3, a4, DirectUI::Element::ExtentProp) )
        sub_1800DAAB8(v8);
    }
  }
}
