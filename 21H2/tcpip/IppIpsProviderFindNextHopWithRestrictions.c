/*
 * XREFs of IppIpsProviderFindNextHopWithRestrictions @ 0x1C017239C
 * Callers:
 *     IpIpsProviderFindNextHop @ 0x1C016EAD0 (IpIpsProviderFindNextHop.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0030704 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C00332F8 (IppDereferenceNeighbor.c)
 *     IppFindNextHopAtDpc @ 0x1C003FC60 (IppFindNextHopAtDpc.c)
 *     IppDereferenceRoute @ 0x1C00A3860 (IppDereferenceRoute.c)
 *     IppGetRouteKey @ 0x1C00A3E04 (IppGetRouteKey.c)
 *     IppCleanupRouteListInLookupContext @ 0x1C00A3FF0 (IppCleanupRouteListInLookupContext.c)
 *     IppAllocateAndInitializeRouteLookupContext @ 0x1C00A404C (IppAllocateAndInitializeRouteLookupContext.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAF94 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppIpsProviderFindNextHopWithRestrictions(
        __int64 a1,
        _BYTE *a2,
        __int64 a3,
        unsigned int a4,
        char a5,
        int a6,
        _QWORD *a7)
{
  _BYTE *v8; // rdi
  int NextHopAtDpc; // r15d
  void **v11; // rax
  __int64 v12; // r8
  void **v13; // rsi
  void **v15; // r14
  void *v16; // r8
  void **v17; // rax
  KSPIN_LOCK *v18; // rdi
  _DWORD *v19; // rcx
  int v20; // edx
  bool v21; // zf
  char v22; // al
  KSPIN_LOCK *v23; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD *v24; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE *v25; // [rsp+60h] [rbp-A0h]
  int v26; // [rsp+68h] [rbp-98h] BYREF
  __int64 v27; // [rsp+70h] [rbp-90h]
  _OWORD v28[3]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v29[80]; // [rsp+B0h] [rbp-50h] BYREF

  v27 = a3;
  v8 = a2;
  v25 = a2;
  v24 = 0LL;
  *a7 = 0LL;
  NextHopAtDpc = -1073741275;
  v26 = 0;
  v11 = (void **)IppAllocateAndInitializeRouteLookupContext();
  v13 = v11;
  if ( !v11 )
  {
    if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v12,
        L"IPS route lookup context (IPNG)");
    return 3221225626LL;
  }
  v15 = v11 + 3;
  while ( 1 )
  {
    v23 = 0LL;
    v16 = *v15;
    if ( *v15 == v15 )
    {
      NextHopAtDpc = IppFindNextHopAtDpc(
                       (_QWORD *)a1,
                       v8,
                       0LL,
                       v27,
                       a4,
                       a6,
                       (__int64)v13,
                       (__int64 *)&v24,
                       (char *)&v26,
                       &v23);
      if ( NextHopAtDpc < 0 )
        goto LABEL_40;
    }
    else
    {
      if ( *((void ***)v16 + 1) != v15 || (v17 = *(void ***)v16, *(void **)(*(_QWORD *)v16 + 8LL) != v16) )
        __fastfail(3u);
      *v15 = v17;
      v17[1] = v15;
      v18 = v23;
      if ( *((_QWORD *)v16 + 2) )
        v18 = (KSPIN_LOCK *)*((_QWORD *)v16 + 2);
      v23 = v18;
      v19 = (_DWORD *)*((_QWORD *)v16 + 3);
      v24 = v19;
      if ( (*((_BYTE *)v16 + 40) & 1) == 0 )
        goto LABEL_17;
      ExFreePoolWithTag(v16, 0);
    }
    v18 = v23;
    v19 = v24;
LABEL_17:
    if ( (a5 & 1) != 0 )
    {
      v20 = *v19;
      if ( *v19 == 1634496585 )
        goto LABEL_25;
      if ( !v18 || !v18[18] )
      {
        if ( v20 == 1634496585 )
          goto LABEL_25;
        v21 = v20 == 1701736521;
        goto LABEL_23;
      }
    }
    if ( (a5 & 2) == 0 )
      break;
    if ( v18 )
    {
      if ( *(char **)(a1 + 40) == Ipv4Global )
      {
        memset(v28, 0, sizeof(v28));
        IppGetRouteKey((__int64)v18, (__int64)v28);
        v22 = BYTE8(v28[0]);
      }
      else
      {
        memset(v29, 0, 0x48uLL);
        IppGetRouteKey((__int64)v18, (__int64)v29);
        v22 = v29[20];
      }
      v19 = v24;
      v18 = v23;
      if ( !v22 )
        break;
    }
    if ( *v19 == 1634496585 )
    {
LABEL_25:
      IppDereferenceLocalAddress((__int64)v19);
      goto LABEL_26;
    }
    v21 = *v19 == 1701736521;
LABEL_23:
    if ( !v21 )
      goto LABEL_27;
    IppDereferenceNeighbor((__int64)v19);
LABEL_26:
    v18 = v23;
LABEL_27:
    if ( v18 )
      IppDereferenceRoute((__int64)v18);
    v8 = v25;
  }
  *a7 = v19;
  if ( v18 )
    IppDereferenceRoute((__int64)v18);
LABEL_40:
  IppCleanupRouteListInLookupContext((__int64)v13);
  ExFreePoolWithTag(v13, 0);
  return (unsigned int)NextHopAtDpc;
}
