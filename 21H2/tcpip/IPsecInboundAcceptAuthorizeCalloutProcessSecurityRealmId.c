/*
 * XREFs of IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x1C01831D0
 * Callers:
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x1C02407D0 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00867A0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpNamedPoolFree @ 0x1C0088A84 (WfpNamedPoolFree.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C0124B8C (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     IPSecAreBlobsEqual @ 0x1C0182B88 (IPSecAreBlobsEqual.c)
 *     IPSecSetAleIPSecInboundSecurityState @ 0x1C018308C (IPSecSetAleIPSecInboundSecurityState.c)
 *     WPP_SF_SSD @ 0x1C01833C0 (WPP_SF_SSD.c)
 *     WfpBytesToString @ 0x1C01C14F4 (WfpBytesToString.c)
 *     IPSecGetSaFromInboundContext @ 0x1C024A150 (IPSecGetSaFromInboundContext.c)
 *     IPSecSetInboundContextTransportVerified @ 0x1C024A410 (IPSecSetInboundContextTransportVerified.c)
 *     IsTrafficMatchV4 @ 0x1C0251DAC (IsTrafficMatchV4.c)
 *     IsTrafficMatchV6 @ 0x1C02521C4 (IsTrafficMatchV6.c)
 */

__int64 __fastcall IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _DWORD *v7; // rdx
  __int64 SaFromInboundContext; // r14
  __int64 v9; // rcx
  int matched; // eax
  PDEVICE_OBJECT v11; // rcx
  int v12; // r8d
  __int64 v13; // rdx
  unsigned int v14; // ebx
  __int64 v15; // rcx
  __int128 v17; // [rsp+30h] [rbp-99h] BYREF
  _BYTE v18[80]; // [rsp+40h] [rbp-89h] BYREF
  _BYTE v19[80]; // [rsp+90h] [rbp-39h] BYREF

  v17 = 0LL;
  SaFromInboundContext = IPSecGetSaFromInboundContext(a4);
  v9 = SaFromInboundContext + 1016;
  if ( *v7 == 4 )
    matched = IsTrafficMatchV4(v9, (_DWORD)v7, 0, 1, 0, 0LL);
  else
    matched = IsTrafficMatchV6(v9, v7, 0LL);
  if ( matched )
  {
    if ( WfpAleCopySecurityRealmIdFromEndpoint(a2, (__int64)&v17) )
      return WfpNamedPoolFree(0x52537049u, (PVOID *)&v17 + 1);
    if ( (unsigned int)IPSecAreBlobsEqual((const void **)&v17, SaFromInboundContext + 352) )
    {
      IPSecSetAleIPSecInboundSecurityState(a4, 0LL, a3, a2);
      IPSecSetInboundContextTransportVerified(a4);
      return WfpNamedPoolFree(0x52537049u, (PVOID *)&v17 + 1);
    }
    memset(v19, 0, 0x42uLL);
    memset(v18, 0, 0x42uLL);
    LODWORD(v13) = DWORD2(v17);
    v14 = 16;
    if ( *((_QWORD *)&v17 + 1) )
    {
      v15 = 16LL;
      if ( (unsigned int)v17 < 0x10 )
        v15 = (unsigned int)v17;
      WfpBytesToString(v15, *((_QWORD *)&v17 + 1), v19);
    }
    if ( SaFromInboundContext != -352 )
    {
      v13 = *(_QWORD *)(SaFromInboundContext + 360);
      if ( v13 )
      {
        if ( *(_DWORD *)(SaFromInboundContext + 352) < 0x10u )
          v14 = *(_DWORD *)(SaFromInboundContext + 352);
        WfpBytesToString(v14, v13, v18);
      }
    }
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_SSD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        v13,
        v12,
        (unsigned int)v19,
        (__int64)v18,
        *(_DWORD *)(SaFromInboundContext + 216));
    }
  }
  WfpReportSysErrorAsNtStatus(
    (__int64)v11,
    (int)"IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId",
    -1070202877);
  return WfpNamedPoolFree(0x52537049u, (PVOID *)&v17 + 1);
}
