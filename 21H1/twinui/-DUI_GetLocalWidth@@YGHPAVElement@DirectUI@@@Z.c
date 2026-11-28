/*
 * XREFs of ?DUI_GetLocalWidth@@YGHPAVElement@DirectUI@@@Z @ 0x103E1C70
 * Callers:
 *     ?_SetThemedIcon@AnimatedTouchButton@@AAEJXZ @ 0x1037AB9D (-_SetThemedIcon@AnimatedTouchButton@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall DUI_GetLocalWidth(DirectUI::Element *this)
{
  DirectUI::Value *Value; // esi
  int Int; // edi

  Value = DirectUI::Element::GetValue(
            this,
            (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::WidthProp,
            1,
            0);
  Int = DirectUI::Value::GetInt(Value);
  if ( Value )
    DirectUI::Value::Release(Value);
  return Int;
}
