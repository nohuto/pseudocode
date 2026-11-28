/*
 * XREFs of ConvertInterfaceLuidToIndex @ 0x1C0094578
 * Callers:
 *     FillAddressEntry @ 0x1C009441C (FillAddressEntry.c)
 *     NetioInterfaceChangeCallBack @ 0x1C00944D0 (NetioInterfaceChangeCallBack.c)
 *     WfpAlepSetBindIfListCalloutClassify @ 0x1C013EE50 (WfpAlepSetBindIfListCalloutClassify.c)
 *     FillIpInterfaceRow @ 0x1C01AEA08 (FillIpInterfaceRow.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall ConvertInterfaceLuidToIndex(const NET_LUID *InterfaceLuid, PNET_IFINDEX InterfaceIndex)
{
  NTSTATUS result; // eax
  ULONG64 Value; // [rsp+60h] [rbp+8h] BYREF

  if ( !InterfaceLuid || !InterfaceIndex )
    return 87;
  Value = InterfaceLuid->Value;
  result = NsiGetParameter(1LL, &NPI_MS_NDIS_MODULEID, 0LL, &Value, 8, 2, InterfaceIndex, 4, 0);
  if ( result < 0 )
    *InterfaceIndex = 0;
  return result;
}
