/*
 * XREFs of ?GetColorFromValue@@YGKPAVValue@DirectUI@@@Z @ 0x103CCF4C
 * Callers:
 *     ?StartRearrange@CAppListTileRearrangeBehavior@@MAEXABUCPoint@Geometry@@IW4RearrangeFlags@@@Z @ 0x102B7990 (-StartRearrange@CAppListTileRearrangeBehavior@@MAEXABUCPoint@Geometry@@IW4RearrangeFlags@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall GetColorFromValue(DirectUI::Value *this)
{
  int v2; // esi
  int v3; // esi
  int Int; // eax

  v2 = -1;
  if ( DirectUI::Value::GetType(this) == 9 )
  {
    v3 = *((_DWORD *)DirectUI::Value::GetFill(this) + 1);
    return v3 & 0xFFFFFF;
  }
  if ( DirectUI::Value::GetType(this) == 1 )
  {
    Int = DirectUI::Value::GetInt(this);
    v3 = ARGBColorFromEnumI(Int);
    return v3 & 0xFFFFFF;
  }
  return v2;
}
