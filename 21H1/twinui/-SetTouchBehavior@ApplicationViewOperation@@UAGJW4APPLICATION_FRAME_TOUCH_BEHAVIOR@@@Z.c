/*
 * XREFs of ?SetTouchBehavior@ApplicationViewOperation@@UAGJW4APPLICATION_FRAME_TOUCH_BEHAVIOR@@@Z @ 0x100D0FA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ApplicationViewOperation::SetTouchBehavior(int a1, int a2)
{
  *(_DWORD *)(a1 + 152) = a2;
  return 0;
}
