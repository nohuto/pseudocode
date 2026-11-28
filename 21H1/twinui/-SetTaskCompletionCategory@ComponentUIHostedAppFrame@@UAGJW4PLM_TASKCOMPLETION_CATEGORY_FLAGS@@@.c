/*
 * XREFs of ?SetTaskCompletionCategory@ComponentUIHostedAppFrame@@UAGJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@Z @ 0x100D16A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ComponentUIHostedAppFrame::SetTaskCompletionCategory(int a1, int a2)
{
  *(_DWORD *)(a1 + 36) = a2;
  return 0;
}
