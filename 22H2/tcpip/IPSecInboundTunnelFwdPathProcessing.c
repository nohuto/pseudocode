/*
 * XREFs of IPSecInboundTunnelFwdPathProcessing @ 0x1C0240590
 * Callers:
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C024004C (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0022AA8 (IpSecGetSecurityContext.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C014AC64 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C014AC7C (WfpReportErrorIPSec.c)
 *     IPsecTunnelIsInnerPktICMPv6 @ 0x1C0242800 (IPsecTunnelIsInnerPktICMPv6.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C024283C (IPsecTunnelIsInnerPktIPsecRelated.c)
 *     IPsecCreateFwdState @ 0x1C02494FC (IPsecCreateFwdState.c)
 *     IPsecLookupFwdState @ 0x1C024A2A0 (IPsecLookupFwdState.c)
 *     IPsecParseFwdPkt @ 0x1C024A300 (IPsecParseFwdPkt.c)
 *     IPsecUpdateFwdStateForAllowedPkt @ 0x1C024A910 (IPsecUpdateFwdStateForAllowedPkt.c)
 */

__int64 __fastcall IPSecInboundTunnelFwdPathProcessing(
        __int64 a1,
        NET_BUFFER_LIST *a2,
        __int64 a3,
        __int64 *a4,
        __int64 a5,
        _DWORD *a6)
{
  __int64 FwdState; // rbx
  __int64 v9; // r13
  _DWORD *SecurityContext; // rax
  _DWORD *v11; // r14
  int v12; // eax
  __int64 v13; // rdx
  int v14; // ecx
  int v15; // esi
  __int64 v16; // rcx
  __int64 updated; // rax
  __int64 v18; // rdx
  BOOL v19; // r8d
  int v20; // esi

  FwdState = 0LL;
  v9 = 0LL;
  *a6 = 0;
  SecurityContext = (_DWORD *)IpSecGetSecurityContext((__int64)a2);
  v11 = SecurityContext;
  if ( !SecurityContext )
    goto LABEL_10;
  v12 = *SecurityContext;
  if ( (v12 & 0x4000000) != 0 )
  {
    v12 |= 0x2000000u;
    *v11 = v12;
  }
  if ( (v12 & 0x10000000) != 0 )
  {
    v13 = *(_QWORD *)(a1 + 8);
    LOBYTE(v14) = 0;
    if ( *(_DWORD *)(v13 + 144) == 3 )
      v14 = *(_DWORD *)(v13 + 152);
    *((_BYTE *)v11 + 488) = (v14 & 0x40) != 0;
  }
  if ( (v12 & 8) != 0 )
    v15 = 0;
  else
LABEL_10:
    v15 = 1;
  v16 = (unsigned int)gIPsecFwdStateTrackingEnabledV6;
  if ( *(_WORD *)a1 == 8 )
    v16 = (unsigned int)gIPsecFwdStateTrackingEnabledV4;
  if ( !(_DWORD)v16 )
  {
    if ( !v15 )
      return FwdState;
    goto LABEL_15;
  }
  if ( !*(_DWORD *)(a5 + 88) )
  {
    FwdState = IPsecParseFwdPkt(a2);
    if ( FwdState )
      goto LABEL_43;
    *a4 = IPsecLookupFwdState(a5);
  }
  v18 = *a4;
  v19 = !*a4 || (*(_DWORD *)(v18 + 288) & 1) != 0;
  if ( v15 )
  {
    v16 = *(_QWORD *)(*(_QWORD *)(a3 + 56) + 72LL);
    v20 = *(_DWORD *)v16;
    if ( (!v18 || (*(_DWORD *)(v18 + 288) & 2) == 0)
      && ((v20 & 0x400) != 0 && !v19
       || (v20 & 0x800) != 0 && (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(0LL, 0LL, a5)
       || (v20 & 0x1000) != 0 && (unsigned int)IPsecTunnelIsInnerPktICMPv6(0LL, a5)) )
    {
      *a6 = 1;
    }
    if ( !*a6 )
    {
LABEL_15:
      _InterlockedIncrement(&dword_1C0202C74);
      updated = WfpReportAppErrorAsNtStatus(v16, (int)"IPSecInboundTunnelFwdPathProcessing", -1070202873);
      goto LABEL_41;
    }
    goto LABEL_39;
  }
  v9 = *((_QWORD *)v11 + 70);
  if ( v18 )
  {
    if ( (*(_DWORD *)(v18 + 288) & 2) == 0 )
      _InterlockedOr((volatile signed __int32 *)(v18 + 288), 2u);
    goto LABEL_39;
  }
  FwdState = IPsecCreateFwdState(a5, 1LL, *((_QWORD *)v11 + 70), a4);
  if ( FwdState )
  {
LABEL_43:
    WfpReportErrorIPSec(FwdState, "IPSecInboundTunnelFwdPathProcessing");
    return FwdState;
  }
LABEL_39:
  if ( !*a4 )
    goto LABEL_42;
  updated = IPsecUpdateFwdStateForAllowedPkt(a5, v9);
LABEL_41:
  FwdState = updated;
LABEL_42:
  if ( FwdState )
    goto LABEL_43;
  return FwdState;
}
