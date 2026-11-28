/*
 * XREFs of ?AddRef@CRunnableTask@@WM@AGKXZ @ 0x10155340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CRunnableTask::AddRef(int a1)
{
  return CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>::AddRef(a1 - 12);
}
