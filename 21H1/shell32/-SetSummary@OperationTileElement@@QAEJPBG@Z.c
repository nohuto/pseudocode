/*
 * XREFs of ?SetSummary@OperationTileElement@@QAEJPBG@Z @ 0x69B21676
 * Callers:
 *     ?_UpdateSummary@COperationStatusTile@@AAEJPBG@Z @ 0x69B2BFED (-_UpdateSummary@COperationStatusTile@@AAEJPBG@Z.c)
 *     ?_UpdateSummaryFromValues@COperationStatusTile@@AAEJ_K0000@Z @ 0x69B2C115 (-_UpdateSummaryFromValues@COperationStatusTile@@AAEJ_K0000@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall OperationTileElement::SetSummary(OperationTileElement *this, const unsigned __int16 *a2)
{
  struct DirectUI::Value *String; // eax
  DirectUI::Value *v4; // edi
  int v6; // esi

  String = DirectUI::Value::CreateString(a2, 0);
  v4 = String;
  if ( !String )
    return -2147024882;
  v6 = DirectUI::Element::SetValue(
         this,
         (const struct DirectUI::PropertyInfo *(__stdcall *)())OperationTileElement::SummaryProp,
         1,
         String);
  DirectUI::Value::Release(v4);
  return v6;
}
