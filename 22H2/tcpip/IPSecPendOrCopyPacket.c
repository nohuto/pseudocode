/*
 * XREFs of IPSecPendOrCopyPacket @ 0x1C0238FA8
 * Callers:
 *     IPsecHandleSALookupFailure @ 0x1C023A2C4 (IPsecHandleSALookupFailure.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0012610 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0012780 (WfpAcquireFastReadLock.c)
 *     IpSecGetSecurityContext @ 0x1C0022AA8 (IpSecGetSecurityContext.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C008519C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C014AC64 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C014AC7C (WfpReportErrorIPSec.c)
 *     IpGetPacketFromRequestContext @ 0x1C015ACB0 (IpGetPacketFromRequestContext.c)
 *     IpGetSessionInformationPend @ 0x1C015AD30 (IpGetSessionInformationPend.c)
 *     IPSecDeepCopyPacket @ 0x1C0237910 (IPSecDeepCopyPacket.c)
 *     IPsecDrainPendedPktQueue @ 0x1C023A034 (IPsecDrainPendedPktQueue.c)
 *     IPsecQueuePendCtxt @ 0x1C023AAE8 (IPsecQueuePendCtxt.c)
 *     IPSecDeRefSa @ 0x1C023C448 (IPSecDeRefSa.c)
 */

__int64 __fastcall IPSecPendOrCopyPacket(__int64 *a1, __int64 *a2, int a3, __int64 a4)
{
  __int64 v4; // rbp
  __int64 v6; // rcx
  __int64 v10; // rdi
  int v11; // esi
  _DWORD *SecurityContext; // rax
  __int64 v13; // rcx
  _DWORD *v14; // rbx
  int SessionInformationPend; // eax
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 PacketFromRequestContext; // rax
  __int64 v19; // rax
  __int64 v20; // rbx
  _QWORD *v21; // r14
  int v22; // ecx
  int v23; // ebx
  __int64 v24; // rcx
  struct _LOCK_STATE_EX v26; // [rsp+68h] [rbp+10h] BYREF

  v4 = *a2;
  *(_WORD *)&v26.OldIrql = 0;
  v6 = *a1;
  v26.Flags = 0;
  v10 = 0LL;
  v11 = 0;
  SecurityContext = (_DWORD *)IpSecGetSecurityContext(v6);
  v14 = SecurityContext;
  if ( *(_DWORD *)(v4 + 16) )
  {
    if ( (*SecurityContext & 0x2000) != 0 )
    {
      v10 = IPSecDeepCopyPacket(v13, v4, 0);
      if ( v10 )
      {
LABEL_20:
        WfpReportErrorIPSec(v10, "IPSecPendOrCopyPacket");
        return v10;
      }
    }
    else
    {
      SessionInformationPend = IpGetSessionInformationPend((__int64 *)(v4 + 24));
      if ( SessionInformationPend )
      {
        v17 = WfpReportSysErrorAsNtStatus(v16, (int)"IpGetSessionInformationPend", SessionInformationPend);
        goto LABEL_19;
      }
      *a1 = 0LL;
      v11 = 1;
    }
    PacketFromRequestContext = IpGetPacketFromRequestContext(*(_QWORD *)(v4 + 24));
    v19 = IpSecGetSecurityContext(PacketFromRequestContext);
    v20 = v19;
    v21 = (_QWORD *)(v19 + 88);
    if ( *(_QWORD *)(v19 + 88) )
    {
      IPSecDeRefSa(3LL, v19 + 88);
      *v21 = 0LL;
    }
    v22 = *(_DWORD *)v20;
    if ( (*(_DWORD *)v20 & 8) != 0 && *(_QWORD *)(v20 + 616) )
    {
      IPSecDeRefSa(13LL, v20 + 616);
      *(_QWORD *)(v20 + 616) = 0LL;
      v22 = *(_DWORD *)v20;
    }
    *(_DWORD *)v20 = v22 | (a3 != 0 ? 0x40000 : 128);
  }
  else
  {
    NetioReferenceNetBufferList(*(_QWORD *)(v4 + 24));
    *v14 |= 0x40000u;
    v11 = 1;
  }
  IPsecQueuePendCtxt(v4, a4);
  *a2 = 0LL;
  WfpAcquireFastReadLock(&gIPsecHashtableLock, &v26);
  v23 = *(_DWORD *)(a4 + 116);
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v26);
  if ( v23 == 3 )
    IPsecDrainPendedPktQueue(0LL, a4);
  if ( !v11 )
    return v10;
  v17 = WfpReportAppErrorAsNtStatus(v24, (int)"IPSecPendOrCopyPacket", 259);
LABEL_19:
  v10 = v17;
  if ( v17 )
    goto LABEL_20;
  return v10;
}
