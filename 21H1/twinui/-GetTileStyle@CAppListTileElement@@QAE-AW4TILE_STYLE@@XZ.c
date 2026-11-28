/*
 * XREFs of ?GetTileStyle@CAppListTileElement@@QAE?AW4TILE_STYLE@@XZ @ 0x102B4AF7
 * Callers:
 *     ?InitializeElement@CAppListTileElement@@QAEJPAUIShellItem@@PAUIPropertyStore@@@Z @ 0x102B4B23 (-InitializeElement@CAppListTileElement@@QAEJPAUIShellItem@@PAUIPropertyStore@@@Z.c)
 *     ?OnEvent@CAppListTileElement@@UAEXPAUEvent@DirectUI@@@Z @ 0x102B4F70 (-OnEvent@CAppListTileElement@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?OnPropertyChanged@CAppListTileElement@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x102B5240 (-OnPropertyChanged@CAppListTileElement@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CAppListTileElement::GetTileStyle(DirectUI::Element *this)
{
  DirectUI::Value *Value; // edi
  int Int; // esi

  Value = DirectUI::Element::GetValue(
            this,
            (const struct DirectUI::PropertyInfo *(__stdcall *)())CAppListTileElement::TileStyleProp,
            2,
            0);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
