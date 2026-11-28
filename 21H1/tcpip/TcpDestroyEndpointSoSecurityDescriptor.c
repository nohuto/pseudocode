/*
 * XREFs of TcpDestroyEndpointSoSecurityDescriptor @ 0x1C0111EF8
 * Callers:
 *     TcpCreateEndpointSoSecurityDescriptor @ 0x1C0111CFC (TcpCreateEndpointSoSecurityDescriptor.c)
 *     TcpStopEndpointModule @ 0x1C0112E50 (TcpStopEndpointModule.c)
 * Callees:
 *     <none>
 */

void TcpDestroyEndpointSoSecurityDescriptor()
{
  if ( TcpEndpointSoDacl )
    ExFreePoolWithTag(TcpEndpointSoDacl, 0x45706354u);
}
