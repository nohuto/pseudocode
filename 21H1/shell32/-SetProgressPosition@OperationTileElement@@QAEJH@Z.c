/*
 * XREFs of ?SetProgressPosition@OperationTileElement@@QAEJH@Z @ 0x69B21502
 * Callers:
 *     ?OnPaused@COperationStatusTile@@UAEXXZ @ 0x69B1FA90 (-OnPaused@COperationStatusTile@@UAEXXZ.c)
 *     ?RefreshStatusElements@COperationStatusTile@@UAGJXZ @ 0x69B20330 (-RefreshStatusElements@COperationStatusTile@@UAGJXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall OperationTileElement::SetProgressPosition(OperationTileElement *this, int a2)
{
  struct DirectUI::Value *Int; // eax
  DirectUI::Value *v4; // edi
  int v6; // esi

  Int = (struct DirectUI::Value *)DirectUI::Value::CreateInt(a2, 0);
  v4 = Int;
  if ( !Int )
    return -2147024882;
  v6 = DirectUI::Element::SetValue(
         this,
         (const struct DirectUI::PropertyInfo *(__stdcall *)())OperationTileElement::ProgressPositionProp,
         1,
         Int);
  DirectUI::Value::Release(v4);
  return v6;
}
