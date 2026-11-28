/*
 * XREFs of ?SetDescription@ConflictItemTile@@QAEJPBG@Z @ 0x69B21416
 * Callers:
 *     ?_Initialize@ConflictItemTile@@AAEJPAUIConflictInterrupt@@PAUIOperationDataReader@@W4OPERATION_TYPE@@W4RESOLUTION_TYPE@@PAVCollectedConflictTelemetry@@@Z @ 0x69B265C9 (-_Initialize@ConflictItemTile@@AAEJPAUIConflictInterrupt@@PAUIOperationDataReader@@W4OPERATION_T.c)
 * Callees:
 *     <none>
 */

int __thiscall ConflictItemTile::SetDescription(ConflictItemTile *this, const unsigned __int16 *a2)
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
         (const struct DirectUI::PropertyInfo *(__stdcall *)())ConflictItemTile::DescriptionProp,
         1,
         String);
  DirectUI::Value::Release(v4);
  return v6;
}
