/*
 * XREFs of ?SetArrangeOptions@ApplicationViewOperation@@UAGJW4ARRANGEMENT_BASED_VIEW_STATE_OPTIONS@@@Z @ 0x100D0F00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ApplicationViewOperation::SetArrangeOptions(int a1, int a2)
{
  *(_DWORD *)(a1 + 48) = a2;
  return 0;
}
