/*
 * XREFs of ?AddRef@CRunnableTask@@W3AGKXZ @ 0x10155310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CRunnableTask::AddRef(int a1)
{
  return CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>::AddRef(a1 - 4);
}
