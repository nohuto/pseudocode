/*
 * XREFs of ?WlStateMachineInitialize@@YAKXZ @ 0x14002D5CC
 * Callers:
 *     WinMain @ 0x140010190 (WinMain.c)
 * Callees:
 *     StateMachineCreate @ 0x14002D5E4 (StateMachineCreate.c)
 */

__int64 WlStateMachineInitialize(void)
{
  return StateMachineCreate();
}
