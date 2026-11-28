/*
 * XREFs of ?SetResponse@InterruptButton@@QAEJW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@@Z @ 0x69B21545
 * Callers:
 *     ?_Initialize@ConflictItemTile@@AAEJPAUIConflictInterrupt@@PAUIOperationDataReader@@W4OPERATION_TYPE@@W4RESOLUTION_TYPE@@PAVCollectedConflictTelemetry@@@Z @ 0x69B265C9 (-_Initialize@ConflictItemTile@@AAEJPAUIConflictInterrupt@@PAUIOperationDataReader@@W4OPERATION_T.c)
 * Callees:
 *     <none>
 */

int __thiscall InterruptButton::SetResponse(DirectUI::Element *this, int a2)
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
         (const struct DirectUI::PropertyInfo *(__stdcall *)())InterruptButton::ResponseProp,
         1,
         Int);
  DirectUI::Value::Release(v4);
  return v6;
}
