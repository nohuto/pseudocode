/*
 * XREFs of ?EnsureWatchingCurrentThread@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x6999B1FC
 * Callers:
 *     ?StartActivity@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QAEXXZ @ 0x69952BB0 (-StartActivity@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QAEXXZ.c)
 *     ?StartActivity@SetAppAsDefault@DefaultAssocTelemetry@@QAEXPBG0_N@Z @ 0x699939D4 (-StartActivity@SetAppAsDefault@DefaultAssocTelemetry@@QAEXPBG0_N@Z.c)
 *     ?StartActivity@InitialIconPositioning@DesktopIconLayoutTelemetry@@QAEXXZ @ 0x6999C134 (-StartActivity@InitialIconPositioning@DesktopIconLayoutTelemetry@@QAEXXZ.c)
 *     ?StartActivity@ShellNew_CentennialCacheGeneration@FileExplorerTelemetry@@QAEXXZ @ 0x699A34CC (-StartActivity@ShellNew_CentennialCacheGeneration@FileExplorerTelemetry@@QAEXXZ.c)
 *     ?StartActivity@DesktopIconMoves@DesktopIconLayoutTelemetry@@QAEXXZ @ 0x69C03AB8 (-StartActivity@DesktopIconMoves@DesktopIconLayoutTelemetry@@QAEXXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread(
        _DWORD *this)
{
  if ( !this[4] )
    wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)(this + 1));
}
