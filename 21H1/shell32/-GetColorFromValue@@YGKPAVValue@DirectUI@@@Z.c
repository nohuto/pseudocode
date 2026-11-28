/*
 * XREFs of ?GetColorFromValue@@YGKPAVValue@DirectUI@@@Z @ 0x698BF921
 * Callers:
 *     ?GetColorFromValue@@YGKPAVElement@DirectUI@@PBUPropertyInfo@2@H@Z @ 0x698BF661 (-GetColorFromValue@@YGKPAVElement@DirectUI@@PBUPropertyInfo@2@H@Z.c)
 *     ?DUI_GetForegroundColor@@YGKPAVElement@DirectUI@@@Z @ 0x698BF8F1 (-DUI_GetForegroundColor@@YGKPAVElement@DirectUI@@@Z.c)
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
  }
  else
  {
    if ( DirectUI::Value::GetType(this) != 1 )
      return v2;
    Int = DirectUI::Value::GetInt(this);
    v3 = ARGBColorFromEnumI(Int);
  }
  return v3 & 0xFFFFFF;
}
