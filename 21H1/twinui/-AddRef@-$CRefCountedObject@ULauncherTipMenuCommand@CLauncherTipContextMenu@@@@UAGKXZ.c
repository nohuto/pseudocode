/*
 * XREFs of ?AddRef@?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@UAGKXZ @ 0x100D2090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>::AddRef(int a1)
{
  return _InterlockedIncrement((volatile signed __int32 *)(a1 + 60));
}
