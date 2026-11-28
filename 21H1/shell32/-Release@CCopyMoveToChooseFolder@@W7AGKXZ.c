/*
 * XREFs of ?Release@CCopyMoveToChooseFolder@@W7AGKXZ @ 0x699AA9E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CCopyMoveToChooseFolder::Release(int a1)
{
  return CToggleRecyclePromptCommand::Release((CToggleRecyclePromptCommand *)(a1 - 8));
}
