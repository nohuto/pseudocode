/*
 * XREFs of ?AddRef@CRunnableTask@@W7AGKXZ @ 0x10155320
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CRunnableTask::AddRef(int a1)
{
  return CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>::AddRef(a1 - 8);
}
