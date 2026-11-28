/*
 * XREFs of ?SetHitTestBehavior@EdgeUiHint@@UAGXW4EDGEUI_HINT_HIT_TEST_BEHAVIOR@@@Z @ 0x100D1AB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall EdgeUiHint::SetHitTestBehavior(int a1, int a2)
{
  int result; // eax

  result = a2;
  *(_DWORD *)(a1 + 32) = a2;
  return result;
}
