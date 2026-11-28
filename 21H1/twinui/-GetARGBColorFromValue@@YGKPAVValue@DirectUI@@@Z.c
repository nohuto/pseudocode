/*
 * XREFs of ?GetARGBColorFromValue@@YGKPAVValue@DirectUI@@@Z @ 0x103CCF0B
 * Callers:
 *     ?_UpdateIcon@AccountsSettingsButton@@AAEJXZ @ 0x10361B7B (-_UpdateIcon@AccountsSettingsButton@@AAEJXZ.c)
 *     ?_SetThemedIcon@AnimatedTouchButton@@AAEJXZ @ 0x1037AB9D (-_SetThemedIcon@AnimatedTouchButton@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall GetARGBColorFromValue(DirectUI::Value *this)
{
  int v2; // edi
  int Int; // eax

  v2 = 0;
  if ( DirectUI::Value::GetType(this) == 9 )
    return *((_DWORD *)DirectUI::Value::GetFill(this) + 1);
  if ( DirectUI::Value::GetType(this) == 1 )
  {
    Int = DirectUI::Value::GetInt(this);
    return ARGBColorFromEnumI(Int);
  }
  return v2;
}
