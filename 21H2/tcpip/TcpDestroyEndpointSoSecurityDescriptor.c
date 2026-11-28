/*
 * XREFs of TcpDestroyEndpointSoSecurityDescriptor @ 0x1C0111B68
 * Callers:
 *     TcpCreateEndpointSoSecurityDescriptor @ 0x1C011196C (TcpCreateEndpointSoSecurityDescriptor.c)
 *     TcpStopEndpointModule @ 0x1C0112AC0 (TcpStopEndpointModule.c)
 * Callees:
 *     <none>
 */

void TcpDestroyEndpointSoSecurityDescriptor()
{
  if ( TcpEndpointSoDacl )
    ExFreePoolWithTag(TcpEndpointSoDacl, 0x45706354u);
}
