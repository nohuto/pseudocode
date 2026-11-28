/*
 * XREFs of ?AddRef@?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@UAGKXZ @ 0x100D0D80
 * Callers:
 *     ?AddRef@CRunnableTask@@W3AGKXZ @ 0x10155310 (-AddRef@CRunnableTask@@W3AGKXZ.c)
 *     ?AddRef@CRunnableTask@@W7AGKXZ @ 0x10155320 (-AddRef@CRunnableTask@@W7AGKXZ.c)
 *     ?AddRef@CRunnableTask@@WBA@AGKXZ @ 0x10155330 (-AddRef@CRunnableTask@@WBA@AGKXZ.c)
 *     ?AddRef@CRunnableTask@@WM@AGKXZ @ 0x10155340 (-AddRef@CRunnableTask@@WM@AGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>::AddRef(int a1)
{
  return _InterlockedIncrement((volatile signed __int32 *)(a1 + 20));
}
