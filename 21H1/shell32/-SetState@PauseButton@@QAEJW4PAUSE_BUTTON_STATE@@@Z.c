/*
 * XREFs of ?SetState@PauseButton@@QAEJW4PAUSE_BUTTON_STATE@@@Z @ 0x69C2EC6A
 * Callers:
 *     ?_SetPauseButtonExecutingOrPausing@COperationStatusTile@@AAEXXZ @ 0x69B2A6A7 (-_SetPauseButtonExecutingOrPausing@COperationStatusTile@@AAEXXZ.c)
 *     ?_SetPauseButtonPausedOrResuming@COperationStatusTile@@AAEXXZ @ 0x69B2A6D6 (-_SetPauseButtonPausedOrResuming@COperationStatusTile@@AAEXXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall PauseButton::SetState(DirectUI::Element *this, int a2)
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
         (const struct DirectUI::PropertyInfo *(__stdcall *)())PauseButton::StateProp,
         1,
         Int);
  DirectUI::Value::Release(v4);
  return v6;
}
