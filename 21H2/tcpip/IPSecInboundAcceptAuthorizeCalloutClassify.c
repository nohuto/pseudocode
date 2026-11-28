/*
 * XREFs of IPSecInboundAcceptAuthorizeCalloutClassify @ 0x1C02407D0
 * Callers:
 *     <none>
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0077108 (IpSecGetSecurityContext.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     WfpErrorToNtStatus @ 0x1C014C4C4 (WfpErrorToNtStatus.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C014C4D0 (WfpReportAppErrorAsNtStatus.c)
 *     IPSecCopySecurityRealmIdToAleIPsecContext @ 0x1C0182BEC (IPSecCopySecurityRealmIdToAleIPsecContext.c)
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x1C01831D0 (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 *     WfpAleRemoveSecurityRealmIdFromEndpoint @ 0x1C0183870 (WfpAleRemoveSecurityRealmIdFromEndpoint.c)
 *     IPSecFireDiagEvent @ 0x1C0184268 (IPSecFireDiagEvent.c)
 *     IPsecCopyInFixedValuesTo5Tuple @ 0x1C0184660 (IPsecCopyInFixedValuesTo5Tuple.c)
 *     IPSecAuditEvent @ 0x1C01863F4 (IPSecAuditEvent.c)
 *     IpSecIsIcmpNeeded @ 0x1C0243994 (IpSecIsIcmpNeeded.c)
 *     IsAcceptPacketSecured @ 0x1C0243AC0 (IsAcceptPacketSecured.c)
 */

char __fastcall IPSecInboundAcceptAuthorizeCalloutClassify(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        _DWORD *a7)
{
  __int64 *v7; // rax
  int v8; // ebx
  __int64 v11; // rdi
  __int64 v12; // rsi
  unsigned int v13; // r15d
  __int64 SecurityContext; // rax
  __int64 v15; // rcx
  __int64 v16; // r9
  int v17; // r12d
  __int64 v18; // r8
  __int64 v19; // r9
  int v20; // ecx
  __int64 v21; // rcx
  int v22; // r8d
  __int64 v23; // rdx
  int v24; // r8d
  __int64 v25; // rdx
  int v26; // eax
  int v27; // eax
  __int64 v28; // rdi
  __int64 v29; // rax
  int v30; // eax
  int v32; // [rsp+48h] [rbp-71h] BYREF
  __int64 v33; // [rsp+50h] [rbp-69h]
  int v34; // [rsp+58h] [rbp-61h] BYREF
  __int128 v35; // [rsp+5Ch] [rbp-5Dh]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-49h] BYREF
  _DWORD v37[28]; // [rsp+88h] [rbp-31h] BYREF

  v7 = *(__int64 **)(a2 + 8);
  v8 = 0;
  v33 = 0LL;
  v32 = 0;
  v11 = *v7;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v37, 0, 0x40uLL);
  v12 = 0LL;
  v13 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 184LL);
  LODWORD(SecurityContext) = a7[6];
  if ( (SecurityContext & 1) == 0 )
    return SecurityContext;
  if ( a3 )
  {
    SecurityContext = IpSecGetSecurityContext(a3);
    v12 = SecurityContext;
  }
  if ( (v13 & 1) != 0 )
  {
    v15 = 0LL;
LABEL_56:
    *a7 = 4098;
    goto LABEL_57;
  }
  if ( (*(_BYTE *)(a5 + 48) & 0x20) == 0 && v11 )
    _InterlockedOr((volatile signed __int32 *)(v11 + 168), 0x2000u);
  IPsecCopyInFixedValuesTo5Tuple((__int16 *)a1, (__int64)v37);
  if ( (*(_BYTE *)(a5 + 26) & 8) == 0 || (v16 = *(_QWORD *)(a5 + 56)) == 0 || *(_DWORD *)(v16 + 64) != 8 )
  {
    v17 = 0;
    WfpAleRemoveSecurityRealmIdFromEndpoint(v11);
    v18 = v13;
    goto LABEL_21;
  }
  v17 = 1;
  if ( (unsigned int)IsAcceptPacketSecured(v13, a5, v13) || !v12 )
  {
LABEL_21:
    if ( !(unsigned int)IsAcceptPacketSecured((unsigned int)v18, a5, v18) && v11 )
    {
      a7[6] &= ~1u;
      *a7 = 4097;
      v23 = *(_QWORD *)(v11 + 144);
      *(_QWORD *)((char *)&v35 + 4) = 0LL;
      HIDWORD(v35) = 0;
      if ( !IpSecIsIcmpNeeded(a1, v23, v22, v11, (__int64)&v32) && v32 )
        a7[8] = 0x20000000;
      if ( *(_WORD *)a1 == 44 )
      {
        LODWORD(v35) = v37[1];
        v34 = 4;
      }
      else
      {
        v34 = 6;
        v35 = *(_OWORD *)&v37[1];
      }
      IPSecAuditEvent(&v34, 0, 0x1363u);
      v24 = -1070202873;
      goto LABEL_30;
    }
    if ( v17 )
    {
      v21 = *(_QWORD *)(*(_QWORD *)(a5 + 56) + 72LL);
      v25 = **(_QWORD **)(v21 + 8);
    }
    else
    {
      v25 = *(_QWORD *)(a5 + 48);
    }
    LOBYTE(v21) = (v25 & 8) != 0;
    LOBYTE(SecurityContext) = (v22 & 4) == 0;
    if ( ((unsigned __int8)v21 & (unsigned __int8)SecurityContext) != 0 )
    {
      if ( v11 )
        v26 = (*(_DWORD *)(v11 + 168) >> 25) & 1;
      else
        v26 = 0;
      if ( !v26 )
      {
        if ( (v25 & 0x10) == 0 )
        {
          a7[6] &= ~1u;
          v24 = -1070202877;
          *a7 = 4097;
LABEL_30:
          SecurityContext = WfpReportAppErrorAsNtStatus(v21, (int)"IPSecInboundAcceptAuthorizeCalloutClassify", v24);
          v15 = SecurityContext;
          goto LABEL_57;
        }
        if ( v11 )
          v27 = (*(_DWORD *)(v11 + 168) >> 6) & 1;
        else
          v27 = 0;
        if ( !v27 )
        {
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v11, &LockHandle);
          while ( *(_DWORD *)(v11 + 8) )
            ;
          *(_DWORD *)(v11 + 172) = v37[13];
          *(_WORD *)(v11 + 176) = v37[14];
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
      }
      if ( v11 )
      {
        v28 = v11 + 168;
        LODWORD(SecurityContext) = *(_BYTE *)(v28 + 3) & 1;
      }
      else
      {
        LODWORD(SecurityContext) = 0;
        v28 = 168LL;
      }
      if ( !(_DWORD)SecurityContext )
      {
        _InterlockedOr((volatile signed __int32 *)v28, 0x1000000u);
        if ( v12 )
        {
          LODWORD(SecurityContext) = *(_DWORD *)v12;
          if ( (*(_DWORD *)v12 & 1) != 0 )
          {
            LODWORD(SecurityContext) = SecurityContext | 0x8000;
            *(_DWORD *)v12 = SecurityContext;
          }
        }
      }
    }
    v15 = v33;
    goto LABEL_56;
  }
  SecurityContext = IPSecCopySecurityRealmIdToAleIPsecContext(*(_QWORD *)(v19 + 72), v11);
  v33 = SecurityContext;
  v15 = SecurityContext;
  if ( !SecurityContext )
  {
    IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId((__int64)v37, v11, a2, v12);
    if ( v11 )
      v20 = *(_DWORD *)(v11 + 168) & 1;
    else
      v20 = 0;
    v18 = v13;
    if ( v20 )
      v18 = v13 | 2;
    goto LABEL_21;
  }
LABEL_57:
  if ( *a7 == 4097 && v15 )
  {
    _InterlockedIncrement(&dword_1C0203C74);
    if ( v12 )
    {
      if ( (*(_DWORD *)v12 & 2) != 0 )
        v29 = *(_QWORD *)(v12 + 88);
      else
        v29 = *(_QWORD *)(v12 + 8);
      if ( v29 )
        v8 = *(_DWORD *)(v29 + 216);
    }
    v30 = WfpErrorToNtStatus(v15);
    IPSecFireDiagEvent(v37, 0LL, *(_QWORD *)a5, 1u, v8, v30, a3);
    LOBYTE(SecurityContext) = a2;
    *(_BYTE *)(a2 + 392) = 1;
  }
  return SecurityContext;
}
