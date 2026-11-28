/*
 * XREFs of IPSecSignalPacketCompleteInbound @ 0x1C023A7C8
 * Callers:
 *     IPSecSignalTransformCompleteInbound @ 0x1C023AAF4 (IPSecSignalTransformCompleteInbound.c)
 * Callees:
 *     WfpGetTickCount @ 0x1C0056390 (WfpGetTickCount.c)
 *     IpSecGetSecurityContext @ 0x1C0077108 (IpSecGetSecurityContext.c)
 *     WfpReportErrorIPSec @ 0x1C014C4E8 (WfpReportErrorIPSec.c)
 *     IPSecPacketSetContextRcvPass1 @ 0x1C017E548 (IPSecPacketSetContextRcvPass1.c)
 *     IpSecDisableProtocolChecksum @ 0x1C017FD94 (IpSecDisableProtocolChecksum.c)
 *     IPSecCheckReplayPostAuth @ 0x1C0238608 (IPSecCheckReplayPostAuth.c)
 */

__int64 __fastcall IPSecSignalPacketCompleteInbound(__int64 a1)
{
  __int64 SecurityContext; // rdi
  __int64 v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rsi
  volatile signed __int64 *v6; // rax
  unsigned __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // edx
  unsigned int v10; // ecx

  SecurityContext = IpSecGetSecurityContext(a1);
  v3 = *(_QWORD *)(SecurityContext + 8);
  v4 = IPSecCheckReplayPostAuth(SecurityContext);
  v5 = v4;
  if ( v4 )
  {
    WfpReportErrorIPSec(v4, "IPSecSignalPacketCompleteInbound");
    return v5;
  }
  _InterlockedExchangeAdd64((volatile signed __int64 *)(v3 + 416), *(unsigned int *)(SecurityContext + 300));
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 424));
  _InterlockedExchange64((volatile __int64 *)(v3 + 408), WfpGetTickCount());
  v6 = (volatile signed __int64 *)&unk_1C0203CA8;
  if ( (*(_DWORD *)(v3 + 504) & 0x100) == 0 )
    v6 = (volatile signed __int64 *)&unk_1C0203CA0;
  _InterlockedExchangeAdd64(v6, *(unsigned int *)(SecurityContext + 296));
  if ( (*(_DWORD *)SecurityContext & 0x200) != 0 )
  {
    _InterlockedExchangeAdd64(&qword_1C0203CB0, *(unsigned int *)(SecurityContext + 296));
    v7 = *(unsigned int *)(SecurityContext + 296);
    if ( *(_DWORD *)(*(_QWORD *)(SecurityContext + 8) + 120LL) == 4 )
      _InterlockedExchangeAdd64(&qword_1C0203D28, v7);
    else
      _InterlockedExchangeAdd64(qword_1C0203D30, v7);
  }
  if ( (*(_DWORD *)(v3 + 504) & 0x100) != 0 )
  {
    IPSecPacketSetContextRcvPass1(a1);
    *(_QWORD *)(SecurityContext + 472) = *(_QWORD *)(v3 + 208);
  }
  if ( *(_DWORD *)(v3 + 120) == 4 )
  {
    if ( *(_WORD *)(v3 + 1030) || (v8 = 0, *(_WORD *)(v3 + 1028)) )
      v8 = 1;
    if ( v8 )
      goto LABEL_19;
  }
  v9 = *(_DWORD *)(v3 + 184);
  v10 = 0;
  if ( v9 )
  {
    while ( *(_DWORD *)(*(_QWORD *)(v3 + 192) + 16LL * v10) == 3 )
    {
      if ( ++v10 >= v9 )
        goto LABEL_20;
    }
LABEL_19:
    IpSecDisableProtocolChecksum(a1);
  }
LABEL_20:
  *(_DWORD *)SecurityContext |= 0x400u;
  *(_QWORD *)(SecurityContext + 16) = 0LL;
  return v5;
}
