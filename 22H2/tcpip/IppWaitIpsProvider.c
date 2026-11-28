/*
 * XREFs of IppWaitIpsProvider @ 0x1C0171290
 * Callers:
 *     <none>
 * Callees:
 *     IpngpDereferenceDriver @ 0x1C014C0B0 (IpngpDereferenceDriver.c)
 */

__int64 __fastcall IppWaitIpsProvider(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = NmrWaitForProviderDeregisterComplete(*(HANDLE *)(a1 + 19608));
  IpngpDereferenceDriver();
  return v1;
}
