/*
 * XREFs of TcpDestroyEndpointSoSecurityDescriptor @ 0x1C0110448
 * Callers:
 *     TcpCreateEndpointSoSecurityDescriptor @ 0x1C011024C (TcpCreateEndpointSoSecurityDescriptor.c)
 *     TcpStopEndpointModule @ 0x1C01113A0 (TcpStopEndpointModule.c)
 * Callees:
 *     <none>
 */

void TcpDestroyEndpointSoSecurityDescriptor()
{
  if ( TcpEndpointSoDacl )
    ExFreePoolWithTag(TcpEndpointSoDacl, 0x45706354u);
}
