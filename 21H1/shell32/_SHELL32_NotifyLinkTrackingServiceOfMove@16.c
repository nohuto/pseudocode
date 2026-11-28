/*
 * XREFs of _SHELL32_NotifyLinkTrackingServiceOfMove@16 @ 0x69AD4940
 * Callers:
 *     <none>
 * Callees:
 *     _NotifyLinkTrackingServiceOfMove@16 @ 0x69A116D8 (_NotifyLinkTrackingServiceOfMove@16.c)
 */

unsigned int __stdcall SHELL32_NotifyLinkTrackingServiceOfMove(
        HANDLE hSourceHandle,
        PCWSTR DosFileName,
        void *a3,
        PCWSTR a4)
{
  return NotifyLinkTrackingServiceOfMove(hSourceHandle, DosFileName, a3, a4);
}
