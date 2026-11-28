/*
 * XREFs of IPSecRecvPacketBatched @ 0x1C017E590
 * Callers:
 *     IPsecRecvPacketQueueWorker @ 0x1C017F920 (IPsecRecvPacketQueueWorker.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C004EF38 (IpSecGetSecurityContext.c)
 *     IppInspectInjectReceiveEx @ 0x1C015FF50 (IppInspectInjectReceiveEx.c)
 *     IPSecCleanupBatchedRecvDatagramContext @ 0x1C017DE20 (IPSecCleanupBatchedRecvDatagramContext.c)
 *     IPSecDeRefSa @ 0x1C023C448 (IPSecDeRefSa.c)
 *     IPSecGetSaFromInboundContext @ 0x1C0249098 (IPSecGetSaFromInboundContext.c)
 */

void __fastcall IPSecRecvPacketBatched(PVOID Parameter)
{
  PVOID v1; // rdi
  _QWORD *v2; // rbx
  __int64 SecurityContext; // rax
  __int64 SaFromInboundContext; // rax
  int v5; // r8d
  int v6; // ecx
  __int64 v7; // rcx
  __int64 v8; // rdx
  KIRQL v9; // [rsp+30h] [rbp-28h]
  __int64 v10; // [rsp+60h] [rbp+8h] BYREF

  if ( Parameter )
  {
    v1 = Parameter;
    do
    {
      v2 = v1;
      SecurityContext = IpSecGetSecurityContext(*((_QWORD *)v1 + 1));
      SaFromInboundContext = IPSecGetSaFromInboundContext(SecurityContext);
      v5 = *((_DWORD *)v1 + 5);
      v6 = *((_DWORD *)v1 + 4);
      v10 = SaFromInboundContext;
      IppInspectInjectReceiveEx(v6, 1u, v5, 0, *((_QWORD *)v1 + 1), 0, v9, 0, 0);
      *((_QWORD *)v1 + 1) = 0LL;
      IPSecDeRefSa(v7, &v10);
      v1 = *(PVOID *)v1;
      IPSecCleanupBatchedRecvDatagramContext(v2, v8);
    }
    while ( v1 );
  }
}
