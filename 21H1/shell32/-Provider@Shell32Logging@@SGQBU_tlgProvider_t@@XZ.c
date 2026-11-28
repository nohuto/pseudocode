/*
 * XREFs of ?Provider@Shell32Logging@@SGQBU_tlgProvider_t@@XZ @ 0x69A2AC32
 * Callers:
 *     ?Stop@LowDisk@Shell32LoggingTelemetry@@QAEXHHK@Z @ 0x69A7AC4C (-Stop@LowDisk@Shell32LoggingTelemetry@@QAEXHHK@Z.c)
 *     ?Stop@WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QAEXHJ@Z @ 0x69A7AE3A (-Stop@WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QAEXHJ@Z.c)
 * Callees:
 *     ?Instance@Shell32Logging@@KGPAV1@XZ @ 0x69983264 (-Instance@Shell32Logging@@KGPAV1@XZ.c)
 */

const struct _tlgProvider_t *__stdcall Shell32Logging::Provider()
{
  return (const struct _tlgProvider_t *)*((_DWORD *)Shell32Logging::Instance() + 1);
}
