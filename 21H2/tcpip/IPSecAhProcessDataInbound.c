/*
 * XREFs of IPSecAhProcessDataInbound @ 0x1C02468C4
 * Callers:
 *     IpSecAhProcessAuthenticationData @ 0x1C0247100 (IpSecAhProcessAuthenticationData.c)
 *     IpSecAhProcessData @ 0x1C024718C (IpSecAhProcessData.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0077108 (IpSecGetSecurityContext.c)
 *     WfpErrorToNtStatus @ 0x1C014C4C4 (WfpErrorToNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C014C4E8 (WfpReportErrorIPSec.c)
 *     IPSecGetCurrentSecurityInfo @ 0x1C0181CB8 (IPSecGetCurrentSecurityInfo.c)
 *     IPSecFireDiagEvent @ 0x1C0184268 (IPSecFireDiagEvent.c)
 *     IPSecProcessAuth @ 0x1C024D490 (IPSecProcessAuth.c)
 */

__int64 __fastcall IPSecAhProcessDataInbound(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 SecurityContext; // rdi
  __int64 v7; // rbx
  int v8; // eax
  int v9; // edx

  SecurityContext = IpSecGetSecurityContext(a1);
  v7 = IPSecProcessAuth(SecurityContext + 256, a2, a3, *(_DWORD *)SecurityContext & 0x200);
  if ( v7 )
  {
    IPSecGetCurrentSecurityInfo(*(_QWORD *)(SecurityContext + 8), *(_DWORD *)(SecurityContext + 24));
    v8 = WfpErrorToNtStatus(v7);
    IPSecFireDiagEvent((_BYTE *)(SecurityContext + 336), 0LL, 0LL, 1u, v9, v8, a1);
    WfpReportErrorIPSec(v7, "IPSecAhProcessDataInbound");
  }
  else if ( !*(_DWORD *)(SecurityContext + 292) )
  {
    *(_DWORD *)(SecurityContext + 296) += a3;
  }
  return v7;
}
