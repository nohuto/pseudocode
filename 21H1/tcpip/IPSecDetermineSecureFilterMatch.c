/*
 * XREFs of IPSecDetermineSecureFilterMatch @ 0x1C023B6B8
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C0058910 (IpSecLookupApplicableOverheadToTcpConnection.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C007E998 (WfpReportSysErrorAsNtStatus.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     IPSecGetPkt5TupleFromNLTLInfo @ 0x1C017DC40 (IPSecGetPkt5TupleFromNLTLInfo.c)
 *     IPSecGetFilterEnumHandle @ 0x1C01812E8 (IPSecGetFilterEnumHandle.c)
 *     IPsecIsFilterLoopback @ 0x1C01819B4 (IPsecIsFilterLoopback.c)
 *     IPsecIsSiteToSiteTunnelPolicy @ 0x1C018324C (IPsecIsSiteToSiteTunnelPolicy.c)
 *     IPsecGetTunnelEndpointsFromProviderContext @ 0x1C0242608 (IPsecGetTunnelEndpointsFromProviderContext.c)
 */

__int64 __fastcall IPSecDetermineSecureFilterMatch(
        int a1,
        __int64 a2,
        unsigned int **a3,
        unsigned __int16 *a4,
        _QWORD *a5,
        _QWORD *a6,
        _QWORD *a7,
        __int64 a8,
        _DWORD *a9)
{
  unsigned int v12; // r15d
  int v13; // ebx
  __int64 v14; // rdx
  int v15; // r12d
  int v16; // r13d
  __int64 v17; // rdx
  __int64 v18; // r8
  _QWORD *v19; // rsi
  _QWORD *v20; // rdi
  int v21; // r14d
  int NextFilter; // eax
  __int64 v23; // rcx
  __int64 v24; // r11
  int v25; // ecx
  __int64 v26; // r10
  unsigned int v27; // eax
  __int64 v28; // rcx
  int v29; // eax
  _QWORD *v30; // rcx
  __int64 v31; // r9
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v35; // [rsp+30h] [rbp-59h] BYREF
  __int64 v36; // [rsp+38h] [rbp-51h] BYREF
  __int64 v37; // [rsp+40h] [rbp-49h] BYREF
  int v38[28]; // [rsp+50h] [rbp-39h] BYREF
  int v39; // [rsp+D0h] [rbp+47h] BYREF
  int v40; // [rsp+D8h] [rbp+4Fh]

  v40 = -1;
  v35 = 0LL;
  v39 = 0;
  v37 = 0LL;
  v36 = 0LL;
  v12 = 0;
  v13 = 0;
  memset(v38, 0, 0x40uLL);
  *a9 = 1;
  if ( a1 )
  {
    v15 = gIPSecOutboundTransportV6CalloutId;
    v16 = gIPSecOutboundTunnelV6CalloutId;
  }
  else
  {
    v15 = gIPSecOutboundTransportV4CalloutId;
    v16 = gIPSecOutboundTunnelV4CalloutId;
  }
  if ( IPSecGetFilterEnumHandle(a1, v14, (__int64)a3, a4, (__int64)&v39, (__int64)&v35) )
    goto LABEL_34;
  IPSecGetPkt5TupleFromNLTLInfo(a1, a3, a4, v38);
  if ( v35 )
  {
    v19 = a7;
    v20 = a5;
    do
    {
      v21 = v40;
      NextFilter = KfdGetNextFilter(&v35, &v36, &v37);
      v23 = v35;
      if ( NextFilter == -2147483622 )
        v23 = 0LL;
      v35 = v23;
      if ( NextFilter )
      {
        WfpReportSysErrorAsNtStatus(v23, (int)"KfdGetNextFilter", NextFilter);
LABEL_34:
        if ( v35 )
          KfdFreeEnumHandle(v35, v17, v18);
        return v12;
      }
      v24 = v37;
      v25 = *(_DWORD *)(v37 + 60);
      if ( v21 == v25 )
      {
        if ( v13 )
        {
          KfdDerefFilterContext(v37);
          continue;
        }
      }
      else
      {
        v40 = *(_DWORD *)(v37 + 60);
      }
      v26 = v36;
      v27 = 0;
      if ( v21 == v25 )
        v27 = v13;
      v13 = v27;
      v28 = v27;
      if ( (*(_DWORD *)(v36 + 40) & 0x4000) != 0 )
      {
        v29 = *(_DWORD *)(v36 + 44);
        if ( v29 != v15 || *v20 )
        {
          if ( v29 == v16 && !*v19 )
          {
            v31 = a8;
            v32 = *(_QWORD *)(v36 + 56);
            *v19 = *(_QWORD *)(v36 + 48);
            if ( IPsecGetTunnelEndpointsFromProviderContext(v32, v38, 0LL, v31) )
              goto LABEL_34;
            if ( (unsigned int)IPsecIsSiteToSiteTunnelPolicy(*(_QWORD *)(v36 + 56)) )
            {
              v28 = *(unsigned int *)(*(_QWORD *)(v33 + 72) + 108LL);
              *a9 = v28;
            }
            v24 = v37;
            v12 = 1;
            v13 = 1;
          }
        }
        else
        {
          v30 = a6;
          *v20 = *(_QWORD *)v36;
          *v30 = *(_QWORD *)(v26 + 48);
          v28 = 1LL;
          v12 = 1;
          v13 = 1;
        }
      }
      if ( (*(_DWORD *)(v26 + 40) & 0x1000) != 0 && !(unsigned int)IPsecIsFilterLoopback(v28, v26) )
        v13 = 1;
      KfdDerefFilterContext(v24);
      if ( *v20 && *v19 )
        goto LABEL_34;
    }
    while ( v35 );
  }
  return v12;
}
