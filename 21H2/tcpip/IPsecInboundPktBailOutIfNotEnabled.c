/*
 * XREFs of IPsecInboundPktBailOutIfNotEnabled @ 0x1C017F480
 * Callers:
 *     IpSecEspInitInbound @ 0x1C0184D88 (IpSecEspInitInbound.c)
 *     IpSecAhInitInbound @ 0x1C0184FCC (IpSecAhInitInbound.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00867A0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C014C4E8 (WfpReportErrorIPSec.c)
 *     IPSecAuditEvent @ 0x1C01863F4 (IPSecAuditEvent.c)
 */

__int64 __fastcall IPsecInboundPktBailOutIfNotEnabled(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rbx
  __int64 v5; // rcx
  __int64 v6; // rax

  v3 = 0LL;
  if ( !gIPsecOnDemandPagableCodeHandle )
  {
    IPSecAuditEvent(a1, a2, 4965LL);
    if ( a3 == 50 )
    {
      _InterlockedIncrement(&dword_1C0203C3C);
    }
    else if ( a3 == 51 )
    {
      _InterlockedIncrement(&dword_1C0203C50);
    }
    _InterlockedIncrement(&dword_1C0203C60);
    v6 = WfpReportSysErrorAsNtStatus(v5, (int)"IPsecInboundPktBailOutIfNotEnabled", -1070202879);
    v3 = v6;
    if ( v6 )
      WfpReportErrorIPSec(v6, "IPsecInboundPktBailOutIfNotEnabled");
  }
  return v3;
}
