/*
 * XREFs of IPsecHandleAuthFailureInbound @ 0x1C023B154
 * Callers:
 *     IpSecEspAuthCompleteInbound @ 0x1C0184A10 (IpSecEspAuthCompleteInbound.c)
 *     IpSecEspDecryptInbound @ 0x1C0184C30 (IpSecEspDecryptInbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C0246190 (IpSecEspDecryptCompleteInbound.c)
 *     IpSecAhCompleteInbound @ 0x1C0246C40 (IpSecAhCompleteInbound.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C001C2E8 (WfpPoolAllocNonPaged.c)
 *     WfpGetTickCount @ 0x1C0056390 (WfpGetTickCount.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C014C4D0 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C014C4E8 (WfpReportErrorIPSec.c)
 *     IPSecGetCurrentSecurityInfo @ 0x1C0181CB8 (IPSecGetCurrentSecurityInfo.c)
 *     IPSecAuditEvent @ 0x1C01863F4 (IPSecAuditEvent.c)
 */

__int64 __fastcall IPsecHandleAuthFailureInbound(__int64 a1)
{
  unsigned int v1; // edx
  __int64 v2; // rsi
  __int64 CurrentSecurityInfo; // rax
  __int64 v4; // r8
  __int64 v5; // rdi
  __int64 v6; // rbx
  __int64 v7; // rax
  unsigned __int64 TickCount; // rax
  __int64 v9; // r8
  unsigned __int64 v10; // r9
  unsigned __int64 v11; // rcx
  unsigned __int64 *v12; // rax
  int v14; // [rsp+30h] [rbp-38h] BYREF
  __int128 v15; // [rsp+34h] [rbp-34h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-20h] BYREF

  v1 = *(_DWORD *)(a1 + 24);
  *(_QWORD *)((char *)&v15 + 4) = 0LL;
  v2 = *(_QWORD *)(a1 + 8);
  HIDWORD(v15) = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  CurrentSecurityInfo = IPSecGetCurrentSecurityInfo(v2, v1);
  v14 = *(_DWORD *)(v4 + 336);
  if ( v14 == 4 )
    LODWORD(v15) = *(_DWORD *)(v4 + 340);
  else
    v15 = *(_OWORD *)(v4 + 340);
  IPSecAuditEvent(&v14, *(_DWORD *)(CurrentSecurityInfo + 4), 0x1360u);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 496), &LockHandle);
  v5 = v2 + 936;
  if ( !*(_QWORD *)(v2 + 936) )
  {
    v6 = WfpPoolAllocNonPaged(0x18uLL, 0x70687449u, (_QWORD *)(v2 + 936));
    if ( v6 )
      goto LABEL_12;
    v7 = *(_QWORD *)v5;
    *(_OWORD *)v7 = 0LL;
    *(_QWORD *)(v7 + 16) = 0LL;
  }
  TickCount = WfpGetTickCount();
  v9 = *(_QWORD *)v5;
  v10 = TickCount;
  v11 = (TickCount - *(_QWORD *)(*(_QWORD *)v5 + 8LL)) / 0x3E8;
  if ( (unsigned int)v11 > 2 )
  {
    *(_DWORD *)(v9 + 16) = 0;
    v9 = *(_QWORD *)(v2 + 936);
  }
  ++*(_DWORD *)(v9 + 16);
  *(_QWORD *)(*(_QWORD *)v5 + 8LL) = TickCount;
  v12 = *(unsigned __int64 **)v5;
  if ( *(_DWORD *)(*(_QWORD *)v5 + 16LL) > 0x64u )
  {
    *(_DWORD *)(v2 + 504) |= 0x80000000;
    *v12 = v10;
    *(_DWORD *)(*(_QWORD *)v5 + 16LL) = 0;
  }
  v6 = WfpReportAppErrorAsNtStatus(v11, (int)"IPsecHandleAuthFailureInbound", -1070202874);
LABEL_12:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v6 )
    WfpReportErrorIPSec(v6, "IPsecHandleAuthFailureInbound");
  return v6;
}
