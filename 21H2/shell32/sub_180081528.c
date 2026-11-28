/*
 * XREFs of sub_180081528 @ 0x180081528
 * Callers:
 *     sub_1800814D8 @ 0x1800814D8 (sub_1800814D8.c)
 *     sub_180530D7C @ 0x180530D7C (sub_180530D7C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180081528(DirectUI::Value *a1)
{
  unsigned int v2; // ebx
  int v3; // ebx
  unsigned int Int; // eax

  v2 = -1;
  if ( DirectUI::Value::GetType(a1) == 9 )
  {
    v3 = *((_DWORD *)DirectUI::Value::GetFill(a1) + 2);
  }
  else
  {
    if ( DirectUI::Value::GetType(a1) != 1 )
      return v2;
    Int = DirectUI::Value::GetInt(a1);
    v3 = ARGBColorFromEnumI(Int);
  }
  return v3 & 0xFFFFFF;
}
