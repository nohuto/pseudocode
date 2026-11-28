/*
 * XREFs of ?IgnoreCurrentThread@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x6999B6A4
 * Callers:
 *     ?StopActivity@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@MAEXXZ @ 0x6994CA90 (-StopActivity@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@MAEXXZ.c)
 *     ?Stop@SetAppAsDefault@DefaultAssocTelemetry@@QAEXPBG000@Z @ 0x69993A6F (-Stop@SetAppAsDefault@DefaultAssocTelemetry@@QAEXPBG000@Z.c)
 *     ?StopActivity@SetAppAsDefault@DefaultAssocTelemetry@@MAEXXZ @ 0x69993C30 (-StopActivity@SetAppAsDefault@DefaultAssocTelemetry@@MAEXXZ.c)
 *     ?Stop@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x6999C1B7 (-Stop@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag.c)
 *     ?Stop@InitialIconPositioning@DesktopIconLayoutTelemetry@@QAEX_N@Z @ 0x6999C26D (-Stop@InitialIconPositioning@DesktopIconLayoutTelemetry@@QAEX_N@Z.c)
 *     ?StopActivity@InitialIconPositioning@DesktopIconLayoutTelemetry@@MAEXXZ @ 0x6999C4A0 (-StopActivity@InitialIconPositioning@DesktopIconLayoutTelemetry@@MAEXXZ.c)
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x699A1971 (-Stop@-$ActivityBase@VTaskbarLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsP.c)
 *     ?StopActivity@TaskbarLayoutPrependDefaultActivity@TaskbarFlexibleLayoutTelemetry@@MAEXXZ @ 0x699A1A30 (-StopActivity@TaskbarLayoutPrependDefaultActivity@TaskbarFlexibleLayoutTelemetry@@MAEXXZ.c)
 *     ?Stop@ShellNew_CentennialCacheGeneration@FileExplorerTelemetry@@QAEXI@Z @ 0x699A3546 (-Stop@ShellNew_CentennialCacheGeneration@FileExplorerTelemetry@@QAEXI@Z.c)
 *     ?StopActivity@ShellNew_CentennialCacheGeneration@FileExplorerTelemetry@@MAEXXZ @ 0x699A36D0 (-StopActivity@ShellNew_CentennialCacheGeneration@FileExplorerTelemetry@@MAEXXZ.c)
 *     ?StopActivity@DesktopIconMoves@DesktopIconLayoutTelemetry@@MAEXXZ @ 0x69C03B30 (-StopActivity@DesktopIconMoves@DesktopIconLayoutTelemetry@@MAEXXZ.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 */

void __thiscall wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(
        _DWORD *this)
{
  if ( this[4] )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(this + 1));
}
