/*
 * XREFs of ?GetTileType@ConflictItemTile@@QAE?AW4RESOLUTION_TYPE@@XZ @ 0x69B1D9F9
 * Callers:
 *     ?OnEvent@ConflictItemTile@@UAEXPAUEvent@DirectUI@@@Z @ 0x69B1EAE0 (-OnEvent@ConflictItemTile@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall ConflictItemTile::GetTileType(DirectUI::Element *this)
{
  DirectUI::Value *Value; // edi
  int Int; // esi

  Value = DirectUI::Element::GetValue(
            this,
            (const struct DirectUI::PropertyInfo *(__stdcall *)())ConflictItemTile::TileTypeProp,
            2,
            0);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
