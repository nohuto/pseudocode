/*
 * XREFs of ?Provider@CloudFileProvider@@SGQBU_tlgProvider_t@@XZ @ 0x69902595
 * Callers:
 *     ?Stop@ItemsUnavailableDialog@CloudFilesTelemetry@@QAEXW4ItemUnavailabilityReason@@_NI@Z @ 0x69B34132 (-Stop@ItemsUnavailableDialog@CloudFilesTelemetry@@QAEXW4ItemUnavailabilityReason@@_NI@Z.c)
 * Callees:
 *     ?Instance@CloudFileProvider@@KGPAV1@XZ @ 0x6990259E (-Instance@CloudFileProvider@@KGPAV1@XZ.c)
 */

const struct _tlgProvider_t *__stdcall CloudFileProvider::Provider()
{
  return (const struct _tlgProvider_t *)*((_DWORD *)CloudFileProvider::Instance() + 1);
}
