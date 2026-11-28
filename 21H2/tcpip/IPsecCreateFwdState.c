/*
 * XREFs of IPsecCreateFwdState @ 0x1C024A594
 * Callers:
 *     IPSecInboundTunnelFwdPathProcessing @ 0x1C02415A0 (IPSecInboundTunnelFwdPathProcessing.c)
 *     IPSecOutboundTunnelFwdPathProcessing @ 0x1C0242548 (IPSecOutboundTunnelFwdPathProcessing.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00A05F0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00A0A80 (WfpAcquireFastWriteLock.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C014C4D0 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C014C4E8 (WfpReportErrorIPSec.c)
 *     IPsecCreateFwdStateHelper @ 0x1C024A6D0 (IPsecCreateFwdStateHelper.c)
 *     IPsecFwdStateIsNewConnPktLegal @ 0x1C024AD2C (IPsecFwdStateIsNewConnPktLegal.c)
 *     IPsecFwdStateLogNew @ 0x1C024AF84 (IPsecFwdStateLogNew.c)
 *     IPsecGetFwdStateEntry @ 0x1C024B168 (IPsecGetFwdStateEntry.c)
 */

__int64 __fastcall IPsecCreateFwdState(__int64 a1, unsigned int a2, __int64 a3, __int64 *a4)
{
  __int64 v8; // rdi
  __int64 FwdStateEntry; // rax
  __int64 v10; // rcx
  __int64 v11; // rbx
  int v13; // [rsp+30h] [rbp-10h] BYREF
  __int64 v14; // [rsp+38h] [rbp-8h] BYREF
  struct _LOCK_STATE_EX v15; // [rsp+78h] [rbp+38h] BYREF

  v13 = 0;
  *a4 = 0LL;
  *(_WORD *)&v15.OldIrql = 0;
  v15.Flags = 0;
  v8 = 0LL;
  WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock, &v15);
  FwdStateEntry = IPsecGetFwdStateEntry(a1);
  v14 = FwdStateEntry;
  if ( FwdStateEntry )
  {
    _InterlockedIncrement((volatile signed __int32 *)(FwdStateEntry + 212));
LABEL_11:
    *a4 = v14;
    goto LABEL_12;
  }
  if ( !(unsigned int)IPsecFwdStateIsNewConnPktLegal(a1, a3, &v13) )
  {
    v8 = WfpReportAppErrorAsNtStatus(v10, (int)"IPsecCreateFwdState", -1070202875);
    goto LABEL_12;
  }
  if ( v13 )
  {
    v8 = IPsecCreateFwdStateHelper(v10, a2, &v14);
    if ( !v8 )
    {
      v11 = v14;
      if ( a3 )
      {
        *(_QWORD *)(v14 + 304) = *(_QWORD *)(a3 + 328);
        if ( *(_QWORD *)(a3 + 328) )
        {
          v11 = v14;
          *(_QWORD *)(v14 + 312) = MEMORY[0xFFFFF78000000014];
        }
      }
      IPsecFwdStateLogNew(v11);
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 212));
      goto LABEL_11;
    }
  }
LABEL_12:
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock, &v15);
  if ( v8 )
    WfpReportErrorIPSec(v8, "IPsecCreateFwdState");
  return v8;
}
