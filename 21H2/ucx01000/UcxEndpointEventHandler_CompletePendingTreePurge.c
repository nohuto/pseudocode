/*
 * XREFs of UcxEndpointEventHandler_CompletePendingTreePurge @ 0x1C0010E20
 * Callers:
 *     <none>
 * Callees:
 *     UsbDevice_PendingTreePurgeCompleteByEndpoint @ 0x1C0010E38 (UsbDevice_PendingTreePurgeCompleteByEndpoint.c)
 */

__int64 UcxEndpointEventHandler_CompletePendingTreePurge()
{
  UsbDevice_PendingTreePurgeCompleteByEndpoint();
  return 0LL;
}
