/*
 * XREFs of IPSecPendOrCopyPacket @ 0x1C0239FB8
 * Callers:
 *     IPsecHandleSALookupFailure @ 0x1C023B2D4 (IPsecHandleSALookupFailure.c)
 * Callees:
 *     WfpReleaseFastReadLock @ 0x1C0066B60 (WfpReleaseFastReadLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0066CD0 (WfpAcquireFastReadLock.c)
 *     IpSecGetSecurityContext @ 0x1C0077108 (IpSecGetSecurityContext.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00867A0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C014C4D0 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C014C4E8 (WfpReportErrorIPSec.c)
 *     IpGetPacketFromRequestContext @ 0x1C015C520 (IpGetPacketFromRequestContext.c)
 *     IpGetSessionInformationPend @ 0x1C015C5A0 (IpGetSessionInformationPend.c)
 *     IPSecDeepCopyPacket @ 0x1C0238910 (IPSecDeepCopyPacket.c)
 *     IPsecDrainPendedPktQueue @ 0x1C023B044 (IPsecDrainPendedPktQueue.c)
 *     IPsecQueuePendCtxt @ 0x1C023BAF8 (IPsecQueuePendCtxt.c)
 *     IPSecDeRefSa @ 0x1C023D458 (IPSecDeRefSa.c)
 */

__int64 __fastcall IPSecPendOrCopyPacket(__int64 *a1, __int64 *a2, int a3, __int64 a4)
{
  __int64 v4; // rbp
  __int64 v6; // rcx
  __int64 v10; // rdi
  int v11; // esi
  _DWORD *SecurityContext; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  _DWORD *v15; // rbx
  int SessionInformationPend; // eax
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 PacketFromRequestContext; // rax
  __int64 v20; // rax
  __int64 v21; // rbx
  _QWORD *v22; // r14
  int v23; // ecx
  int v24; // ebx
  __int64 v25; // rcx
  struct _LOCK_STATE_EX v27; // [rsp+68h] [rbp+10h] BYREF

  v4 = *a2;
  *(_WORD *)&v27.OldIrql = 0;
  v6 = *a1;
  v27.Flags = 0;
  v10 = 0LL;
  v11 = 0;
  SecurityContext = (_DWORD *)IpSecGetSecurityContext(v6);
  v15 = SecurityContext;
  if ( *(_DWORD *)(v4 + 16) )
  {
    if ( (*SecurityContext & 0x2000) != 0 )
    {
      v10 = IPSecDeepCopyPacket(v14, v4, 0);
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
        v18 = WfpReportSysErrorAsNtStatus(v17, (int)"IpGetSessionInformationPend", SessionInformationPend);
        goto LABEL_19;
      }
      *a1 = 0LL;
      v11 = 1;
    }
    PacketFromRequestContext = IpGetPacketFromRequestContext(*(_QWORD *)(v4 + 24));
    v20 = IpSecGetSecurityContext(PacketFromRequestContext);
    v21 = v20;
    v22 = (_QWORD *)(v20 + 88);
    if ( *(_QWORD *)(v20 + 88) )
    {
      IPSecDeRefSa(3LL, v20 + 88);
      *v22 = 0LL;
    }
    v23 = *(_DWORD *)v21;
    if ( (*(_DWORD *)v21 & 8) != 0 && *(_QWORD *)(v21 + 616) )
    {
      IPSecDeRefSa(13LL, v21 + 616);
      *(_QWORD *)(v21 + 616) = 0LL;
      v23 = *(_DWORD *)v21;
    }
    *(_DWORD *)v21 = v23 | (a3 != 0 ? 0x40000 : 128);
  }
  else
  {
    NetioReferenceNetBufferList(*(_QWORD *)(v4 + 24), v13);
    *v15 |= 0x40000u;
    v11 = 1;
  }
  IPsecQueuePendCtxt(v4, a4);
  *a2 = 0LL;
  WfpAcquireFastReadLock(&gIPsecHashtableLock, &v27);
  v24 = *(_DWORD *)(a4 + 116);
  WfpReleaseFastReadLock(&gIPsecHashtableLock, &v27);
  if ( v24 == 3 )
    IPsecDrainPendedPktQueue(0LL, a4);
  if ( !v11 )
    return v10;
  v18 = WfpReportAppErrorAsNtStatus(v25, (int)"IPSecPendOrCopyPacket", 259);
LABEL_19:
  v10 = v18;
  if ( v18 )
    goto LABEL_20;
  return v10;
}
