/*
 * XREFs of ?SetArrangeState@ApplicationViewOperation@@UAGJW4ARRANGEMENT_BASED_VIEW_STATE@@@Z @ 0x100D0F20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ApplicationViewOperation::SetArrangeState(int a1, int a2)
{
  *(_DWORD *)(a1 + 40) = a2;
  return 0;
}
