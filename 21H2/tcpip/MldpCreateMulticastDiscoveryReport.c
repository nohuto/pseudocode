/*
 * XREFs of MldpCreateMulticastDiscoveryReport @ 0x1C0097EE0
 * Callers:
 *     <none>
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C004223C (NetioRetreatNetBuffer.c)
 *     NetioRestoreNetBuffer @ 0x1C0077990 (NetioRestoreNetBuffer.c)
 *     IppFindOrCreateLocalUnspecifiedAddress @ 0x1C009794C (IppFindOrCreateLocalUnspecifiedAddress.c)
 *     IppFindLinkLocalUnicastAddress @ 0x1C00980CC (IppFindLinkLocalUnicastAddress.c)
 *     memmove @ 0x1C00AA780 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAF94 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall MldpCreateMulticastDiscoveryReport(_DWORD **a1, ULONG a2, __int64 *a3, __int64 a4)
{
  __int16 v5; // r13
  __int64 *v6; // r14
  int v9; // eax
  unsigned int v10; // ebx
  const IN6_ADDR *v11; // r12
  struct _NET_BUFFER *NetBuffer; // rsi
  __int64 v13; // r8
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  PMDL CurrentMdl; // rcx
  char *MappedSystemVa; // rax
  char *v21; // r15
  char *v22; // rcx
  unsigned int v23; // ebx
  int v24; // eax
  __int64 v25; // rdx
  __int64 result; // rax
  int v27; // ebx
  const IN6_ADDR *v28; // rax
  __int64 LinkLocalUnicastAddress; // [rsp+70h] [rbp+8h] BYREF

  v5 = 0;
  v6 = a3;
  LODWORD(LinkLocalUnicastAddress) = *((_DWORD *)a1 + 190);
  v9 = *((_DWORD *)a3 + 2);
  v10 = 8;
  if ( v9 == 7 )
  {
    v11 = (const IN6_ADDR *)(a3 + 2);
  }
  else
  {
    v11 = &in6addr_allroutersonlink;
    if ( v9 != 8 )
      v11 = &in6addr_allmldv2routersonlink;
  }
  NetBuffer = (struct _NET_BUFFER *)NetioAllocateNetBuffer(0LL, 0LL, 0LL, 0LL);
  if ( !NetBuffer )
  {
    if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v13,
        L"MLD report packet (IPNG)");
    return 3221225626LL;
  }
  if ( NetioRetreatNetBuffer(NetBuffer, a2, *((unsigned __int8 *)a1[6] + 8) + 40) < 0 )
  {
    if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v14,
        L"MLD report packet retreat (IPNG)");
    NetioFreeNetBuffer(NetBuffer, 0LL);
    return 3221225626LL;
  }
  v15 = *(_QWORD *)a4;
  if ( *(_QWORD *)a4 )
  {
LABEL_9:
    NetBuffer->Link.Alignment = *(_QWORD *)(v15 + 8);
    *(_QWORD *)(v15 + 8) = NetBuffer;
    CurrentMdl = NetBuffer->CurrentMdl;
    if ( (CurrentMdl->MdlFlags & 5) != 0 )
      MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
    else
      MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
    v21 = &MappedSystemVa[NetBuffer->CurrentMdlOffset];
    if ( (_DWORD)LinkLocalUnicastAddress == 3 )
    {
      *(_QWORD *)v21 = 0LL;
      *v21 = -113;
      do
      {
        v22 = &v21[v10];
        v23 = v10 + 20;
        ++v5;
        *(_OWORD *)v22 = 0LL;
        *((_DWORD *)v22 + 4) = 0;
        *v22 = *((_BYTE *)v6 + 8);
        *((_WORD *)v22 + 1) = __ROR2__(*((_WORD *)v6 + 6), 8);
        *(_OWORD *)(v22 + 4) = *((_OWORD *)v6 + 1);
        memmove(&v21[v23], v6 + 4, 16LL * *((unsigned int *)v6 + 3));
        v24 = *((_DWORD *)v6 + 3);
        v6 = (__int64 *)*v6;
        v10 = 16 * v24 + v23;
      }
      while ( v6 );
      *((_WORD *)v21 + 3) = __ROR2__(v5, 8);
    }
    else
    {
      *(_OWORD *)v21 = 0LL;
      *((_QWORD *)v21 + 2) = 0LL;
      v28 = (const IN6_ADDR *)(v21 + 8);
      if ( *((_DWORD *)v6 + 2) != 7 )
        v28 = v11;
      v11 = v28;
      *v21 = (*((_DWORD *)v6 + 2) != 7) - 125;
      *(_OWORD *)(v21 + 8) = *((_OWORD *)v6 + 1);
    }
    *(_WORD *)(a4 + 48) = 2;
    LinkLocalUnicastAddress = IppFindLinkLocalUnicastAddress(a1);
    v25 = LinkLocalUnicastAddress;
    if ( LinkLocalUnicastAddress )
      goto LABEL_16;
    v27 = IppFindOrCreateLocalUnspecifiedAddress((__int64 *)a1, &LinkLocalUnicastAddress);
    if ( v27 >= 0 )
    {
      v25 = LinkLocalUnicastAddress;
LABEL_16:
      *(_WORD *)(a4 + 56) = 58;
      *(_DWORD *)(a4 + 160) = **a1;
      *(_DWORD *)(a4 + 104) = *((_DWORD *)a1 + 2);
      *(SCOPE_ID *)(a4 + 136) = scopeid_unspecified;
      *(_QWORD *)(a4 + 24) = &MldSessionState;
      result = 0LL;
      *(_QWORD *)(a4 + 112) = v25;
      *(_WORD *)(a4 + 64) = 0;
      *(_QWORD *)(a4 + 144) = v11;
      return result;
    }
    goto LABEL_30;
  }
  v16 = NetioAllocateAndReferenceNetBufferList(NetioCompleteNetBufferListChain, 0LL, 0LL);
  v15 = v16;
  if ( v16 )
  {
    *(_QWORD *)a4 = v16;
    goto LABEL_9;
  }
  if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE3 & 8) != 0 )
    McTemplateK0z_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v18, L"MLD NBL (IPNG)");
  v27 = -1073741670;
LABEL_30:
  NetioRestoreNetBuffer(NetBuffer, v17);
  NetioFreeNetBuffer(NetBuffer, 0LL);
  return (unsigned int)v27;
}
