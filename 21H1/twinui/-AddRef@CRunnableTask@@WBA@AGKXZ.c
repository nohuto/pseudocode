/*
 * XREFs of ?AddRef@CRunnableTask@@WBA@AGKXZ @ 0x10155330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CRunnableTask::AddRef(int a1)
{
  return CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>::AddRef(a1 - 16);
}
