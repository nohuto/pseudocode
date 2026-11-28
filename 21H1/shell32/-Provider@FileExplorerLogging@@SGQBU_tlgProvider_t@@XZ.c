/*
 * XREFs of ?Provider@FileExplorerLogging@@SGQBU_tlgProvider_t@@XZ @ 0x6990D4DD
 * Callers:
 *     ?Stop@AreAllItemsAvailable@FileExplorerTelemetry@@QAEXW4ItemUnavailabilityReason@@J@Z @ 0x6990D193 (-Stop@AreAllItemsAvailable@FileExplorerTelemetry@@QAEXW4ItemUnavailabilityReason@@J@Z.c)
 *     ?Stop@DragDrop@FileExplorerTelemetry@@QAEX_NJ@Z @ 0x69A8F2CF (-Stop@DragDrop@FileExplorerTelemetry@@QAEX_NJ@Z.c)
 *     ?Stop@FilePreviewGeneration@FileExplorerTelemetry@@QAEXW4CentennialLookup@2@@Z @ 0x69B92082 (-Stop@FilePreviewGeneration@FileExplorerTelemetry@@QAEXW4CentennialLookup@2@@Z.c)
 *     ?Stop@DefView_Enumeration@FileExplorerTelemetry@@QAEXIJ@Z @ 0x69C29D59 (-Stop@DefView_Enumeration@FileExplorerTelemetry@@QAEXIJ@Z.c)
 *     ?Stop@DefView_Sort@FileExplorerTelemetry@@QAEX_N@Z @ 0x69C29F2F (-Stop@DefView_Sort@FileExplorerTelemetry@@QAEX_N@Z.c)
 *     ?Stop@ShellNewContextMenuCreate@FileExplorerTelemetry@@QAEXII@Z @ 0x69C79099 (-Stop@ShellNewContextMenuCreate@FileExplorerTelemetry@@QAEXII@Z.c)
 * Callees:
 *     ?Instance@FileExplorerLogging@@KGPAV1@XZ @ 0x6990D4E6 (-Instance@FileExplorerLogging@@KGPAV1@XZ.c)
 */

const struct _tlgProvider_t *__stdcall FileExplorerLogging::Provider()
{
  return (const struct _tlgProvider_t *)*((_DWORD *)FileExplorerLogging::Instance() + 1);
}
