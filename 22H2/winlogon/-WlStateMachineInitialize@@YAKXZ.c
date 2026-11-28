/*
 * XREFs of ?WlStateMachineInitialize@@YAKXZ @ 0x1400293BC
 * Callers:
 *     WinMain @ 0x14000FC80 (WinMain.c)
 * Callees:
 *     StateMachineCreate @ 0x1400293D4 (StateMachineCreate.c)
 */

__int64 WlStateMachineInitialize(void)
{
  return StateMachineCreate();
}
