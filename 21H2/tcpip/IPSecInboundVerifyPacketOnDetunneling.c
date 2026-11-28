/*
 * XREFs of IPSecInboundVerifyPacketOnDetunneling @ 0x1C017DF88
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1C0082130 (IpSecTlPacketsInProcessing.c)
 *     IPsecReceiveSecureNbl @ 0x1C01809A0 (IPsecReceiveSecureNbl.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C024105C (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00867A0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C014C4E8 (WfpReportErrorIPSec.c)
 *     IPSecInboundVerifyPacketOnDetunnelingV4 @ 0x1C02398F0 (IPSecInboundVerifyPacketOnDetunnelingV4.c)
 *     IPSecInboundVerifyPacketOnDetunnelingV6 @ 0x1C0239954 (IPSecInboundVerifyPacketOnDetunnelingV6.c)
 *     IPSecGetIPVersionFromSadbSa @ 0x1C023DFA0 (IPSecGetIPVersionFromSadbSa.c)
 *     IPSecIsSaRasOrGwSvc @ 0x1C023E260 (IPSecIsSaRasOrGwSvc.c)
 *     IPSecIsSaVirtualIfTunneled @ 0x1C023E2D8 (IPSecIsSaVirtualIfTunneled.c)
 */

__int64 __fastcall IPSecInboundVerifyPacketOnDetunneling(
        __int64 a1,
        void *a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        __int64 a7)
{
  int IPVersionFromSadbSa; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r9
  int v13; // r10d
  int v14; // r8d
  int v15; // r8d
  int v16; // r10d
  __int64 v17; // r11
  __int64 v18; // rax
  int v19; // r8d
  void *v20; // r11
  __int64 v21; // rbx
  __int64 v22; // rax

  IPVersionFromSadbSa = IPSecGetIPVersionFromSadbSa(a7);
  if ( v13 != IPVersionFromSadbSa )
  {
LABEL_17:
    v14 = -1070202877;
    goto LABEL_18;
  }
  if ( a5 != 4 && a5 != 41 )
    goto LABEL_4;
  if ( v13 == 4 )
  {
    if ( (unsigned int)IPSecIsSaVirtualIfTunneled(v11, v10, a5, v12) || v15 == v16 || v15 == 41 )
    {
      v18 = IPSecInboundVerifyPacketOnDetunnelingV4(a2, v17, a6, a7);
      goto LABEL_13;
    }
LABEL_4:
    v14 = -1070202875;
LABEL_18:
    v21 = WfpReportSysErrorAsNtStatus(v11, (int)"IPSecInboundVerifyPacketOnDetunneling", v14);
    goto LABEL_19;
  }
  if ( !(unsigned int)IPSecIsSaRasOrGwSvc() && v19 != 41 )
    goto LABEL_4;
  v18 = IPSecInboundVerifyPacketOnDetunnelingV6(a2, v20);
LABEL_13:
  v21 = v18;
  if ( !v18 )
  {
    v22 = *(_QWORD *)(a7 + 1056);
    if ( !v22 || !a3 || v22 == a3 )
    {
LABEL_19:
      if ( !v21 )
        return v21;
      goto LABEL_20;
    }
    goto LABEL_17;
  }
LABEL_20:
  _InterlockedIncrement(&dword_1C0203C7C);
  if ( v21 )
    WfpReportErrorIPSec(v21, "IPSecInboundVerifyPacketOnDetunneling");
  return v21;
}
