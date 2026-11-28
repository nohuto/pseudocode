/*
 * XREFs of IppFindNlClient @ 0x1C00A2BD0
 * Callers:
 *     Icmpv4pHandleError @ 0x1C00A2688 (Icmpv4pHandleError.c)
 *     Icmpv6pHandleError @ 0x1C00A2900 (Icmpv6pHandleError.c)
 * Callees:
 *     RoReferenceEx @ 0x1C00866D0 (RoReferenceEx.c)
 *     IppIsUdpEspPacket @ 0x1C00A2C58 (IppIsUdpEspPacket.c)
 */

void __fastcall IppFindNlClient(__int64 a1, int a2, __int64 a3, volatile signed __int32 **a4)
{
  __int64 v4; // rsi
  volatile signed __int32 *v5; // rbx
  volatile signed __int32 *v8; // r8

  v4 = a2;
  v5 = 0LL;
  if ( a2 == 17
    && *(_WORD *)(*(_QWORD *)(a1 + 16) + 4LL) == 2
    && (unsigned __int8)IppIsUdpEspPacket(*(PNET_BUFFER *)(a3 + 8)) )
  {
    v8 = (volatile signed __int32 *)&IpUdpEspDemux;
  }
  else
  {
    v8 = (volatile signed __int32 *)(a1 + 8 * (v4 + 8 * v4 + 62));
  }
  if ( *((_QWORD *)v8 + 1) || RoReferenceEx(v8 + 13) )
    v5 = v8;
  *a4 = v5;
}
