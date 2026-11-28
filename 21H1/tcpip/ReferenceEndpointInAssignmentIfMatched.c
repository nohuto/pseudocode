/*
 * XREFs of ReferenceEndpointInAssignmentIfMatched @ 0x1C0095C08
 * Callers:
 *     TcpMatchReceive @ 0x1C0014600 (TcpMatchReceive.c)
 *     UdpReceiveDatagrams @ 0x1C004BDF0 (UdpReceiveDatagrams.c)
 *     FindAndReferenceEndpointInAssignment @ 0x1C0095B7C (FindAndReferenceEndpointInAssignment.c)
 * Callees:
 *     QueryPortEndpointLocalAddress @ 0x1C00906A4 (QueryPortEndpointLocalAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall ReferenceEndpointInAssignmentIfMatched(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  char v6; // bl
  __int64 PortEndpointLocalAddress; // rdx
  unsigned __int64 v11; // rdi

  v6 = 0;
  PortEndpointLocalAddress = QueryPortEndpointLocalAddress(a1, a2);
  if ( PortEndpointLocalAddress != -1 && (!PortEndpointLocalAddress || PortEndpointLocalAddress == *(_QWORD *)(a4 + 16)) )
  {
    LOBYTE(PortEndpointLocalAddress) = a2 & 3;
    if ( a5 == (a2 & 3) )
    {
      v11 = a2 & 0xFFFFFFFFFFFFFFFCuLL;
      if ( (*(_DWORD *)(v11 + 16) & 2) == 0 )
        return (*(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, __int64, __int64, _QWORD))(a1 + 128))(
                 v11,
                 PortEndpointLocalAddress,
                 a3,
                 a4,
                 0LL) != 0;
    }
  }
  return v6;
}
