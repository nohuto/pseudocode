/*
 * XREFs of IpAttachIpsClient @ 0x1C016C280
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     WPP_SF_d @ 0x1C00EE978 (WPP_SF_d.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00F9874 (McTemplateK0z_EtwWriteTransfer.c)
 *     WPP_SF_S @ 0x1C01351C0 (WPP_SF_S.c)
 *     IppIpsNotifyNlClientsOnAllInterfaces @ 0x1C0170528 (IppIpsNotifyNlClientsOnAllInterfaces.c)
 *     IppUpdateIpsServiceChainsForClient @ 0x1C01710C4 (IppUpdateIpsServiceChainsForClient.c)
 *     WPP_SF_Sd @ 0x1C0171728 (WPP_SF_Sd_ea_1C0171728.c)
 */

__int64 __fastcall IpAttachIpsClient(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6,
        _QWORD *a7)
{
  char *v7; // r12
  __int16 *v8; // rdi
  char *v9; // rbx
  char *PoolWithTag; // rax
  __int64 v14; // r8
  unsigned int v15; // edi
  unsigned __int16 v16; // ax
  unsigned __int16 v17; // dx
  char v18; // al
  char v19; // al
  PNDIS_GENERIC_OBJECT GenericObject; // rax
  __int64 v21; // r8
  const wchar_t *v22; // r9
  NDIS_HANDLE v23; // rax
  PIO_WORKITEM WorkItem; // rax
  PEX_RUNDOWN_REF_CACHE_AWARE CacheAwareRundownProtection; // rax
  _QWORD *v26; // rax
  __int64 v27; // rdx
  unsigned int v28; // r8d
  unsigned int v29; // r8d
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v30; // rcx
  struct _IO_WORKITEM *v31; // rcx
  void *v32; // rcx
  struct _NDIS_GENERIC_OBJECT *v33; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-30h] BYREF
  _NET_BUFFER_LIST_POOL_PARAMETERS Parameters; // [rsp+58h] [rbp-18h] BYREF

  v7 = (char *)(a2 - 19536);
  v8 = *(__int16 **)(a3 + 32);
  v9 = 0LL;
  Parameters = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !v8 || (unsigned __int16)*v8 < 2u )
  {
    v15 = -1073741811;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) == 0 )
    {
      return v15;
    }
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_9241eeb841ef39d11c78ba157145dd91_Traceguids,
      -1073741811);
    goto LABEL_67;
  }
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x88uLL, 0x63535049u);
  v9 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v15 = -1073741670;
    if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v14,
        L"IPS client (IPNG)");
    return v15;
  }
  memset(PoolWithTag, 0, 0x88uLL);
  *((_QWORD *)v9 + 1) = v9;
  *(_QWORD *)v9 = v9;
  *((_QWORD *)v9 + 10) = a5;
  *((_QWORD *)v9 + 2) = v7;
  *((_DWORD *)v9 + 6) = 1666404425;
  *((_QWORD *)v9 + 11) = a4;
  *((_QWORD *)v9 + 14) = a1;
  v16 = *v8;
  *((_WORD *)v9 + 30) = *v8;
  *(_OWORD *)(v9 + 28) = *(_OWORD *)(v8 + 2);
  *(_OWORD *)(v9 + 44) = *(_OWORD *)(v8 + 10);
  v17 = v16;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xBu,
      (__int64)&WPP_9241eeb841ef39d11c78ba157145dd91_Traceguids,
      (const wchar_t *)v9 + 14);
    v17 = *((_WORD *)v9 + 30);
  }
  v9[62] = *((_BYTE *)v8 + 38);
  if ( v17 < 3u )
    v18 = 0;
  else
    v18 = *((_BYTE *)v8 + 39);
  v9[63] = v18;
  if ( v17 < 4u )
    v19 = 0;
  else
    v19 = *((_BYTE *)v8 + 48);
  v9[64] = v19;
  *((_QWORD *)v9 + 16) = *((_QWORD *)v8 + 5);
  GenericObject = NdisAllocateGenericObject(0LL, 0x6E535049u, 0);
  *((_QWORD *)v9 + 12) = GenericObject;
  if ( !GenericObject )
  {
    v15 = -1073741670;
    if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
    {
      v22 = L"IPS client ndis pool (IPNG)";
LABEL_21:
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v21, v22);
      goto LABEL_67;
    }
    goto LABEL_67;
  }
  Parameters.Header = (NDIS_OBJECT_HEADER)1048960;
  Parameters.fAllocateNetBuffer = 1;
  Parameters.ContextSize = v8[18];
  Parameters.PoolTag = 1850953801;
  Parameters.ProtocolId = 2;
  v23 = NdisAllocateNetBufferListPool(*((NDIS_HANDLE *)v9 + 12), &Parameters);
  *((_QWORD *)v9 + 13) = v23;
  if ( !v23 )
  {
    v15 = -1073741670;
    if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
    {
      v22 = L"IPS client NBL pool (IPNG)";
      goto LABEL_21;
    }
LABEL_67:
    if ( v9 )
    {
      v30 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v9 + 9);
      if ( v30 )
        ExFreeCacheAwareRundownProtection(v30);
      v31 = (struct _IO_WORKITEM *)*((_QWORD *)v9 + 15);
      if ( v31 )
        IoFreeWorkItem(v31);
      v32 = (void *)*((_QWORD *)v9 + 13);
      if ( v32 )
        NdisFreeNetBufferListPool(v32);
      v33 = (struct _NDIS_GENERIC_OBJECT *)*((_QWORD *)v9 + 12);
      if ( v33 )
        NdisFreeGenericObject(v33);
      ExFreePoolWithTag(v9, 0);
    }
    return v15;
  }
  WorkItem = IoAllocateWorkItem((PDEVICE_OBJECT)IppDeviceObject);
  *((_QWORD *)v9 + 15) = WorkItem;
  if ( !WorkItem )
  {
    v15 = -1073741670;
    if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
    {
      v22 = L"IPS client workitem (IPNG)";
      goto LABEL_21;
    }
    goto LABEL_67;
  }
  CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x63535049u);
  *((_QWORD *)v9 + 9) = CacheAwareRundownProtection;
  if ( !CacheAwareRundownProtection )
  {
    v15 = -1073741670;
    if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
    {
      v22 = L"IPS client rundown object (IPNG)";
      goto LABEL_21;
    }
    goto LABEL_67;
  }
  *a6 = v9;
  *a7 = *(_QWORD *)(a2 + 80);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 88), &LockHandle);
  while ( *(_DWORD *)(a2 + 96) )
    ;
  v26 = (_QWORD *)(a2 + 104);
  v27 = *(_QWORD *)(a2 + 104);
  if ( *(_QWORD *)(v27 + 8) != a2 + 104 )
    __fastfail(3u);
  *(_QWORD *)v9 = v27;
  *((_QWORD *)v9 + 1) = v26;
  *(_QWORD *)(v27 + 8) = v9;
  *v26 = v9;
  if ( !v9[64] )
  {
    v28 = *(_DWORD *)(a2 + 124) + 1;
    *(_DWORD *)(a2 + 124) = v28;
    v27 = v28;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
    {
      WPP_SF_Sd(*((_QWORD *)WPP_GLOBAL_Control + 3), 12, v28, (_DWORD)v9 + 28, v28);
      v27 = *(unsigned int *)(a2 + 124);
    }
    if ( (_DWORD)v27 == 1 )
    {
      IppIpsNotifyNlClientsOnAllInterfaces(v9);
      if ( v7 == Ipv4Global )
      {
        _interlockedbittestandset(&UroDisabledMask, 4u);
LABEL_48:
        _InterlockedIncrement(&UdpUsoEpoch);
        goto LABEL_49;
      }
      if ( v7 == Ipv6Global )
      {
        _interlockedbittestandset(&UroDisabledMask, 5u);
        goto LABEL_48;
      }
    }
  }
LABEL_49:
  if ( !v9[63] )
  {
    v29 = *(_DWORD *)(a2 + 120) + 1;
    *(_DWORD *)(a2 + 120) = v29;
    v27 = v29;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
    {
      WPP_SF_Sd(*((_QWORD *)WPP_GLOBAL_Control + 3), 13, v29, (_DWORD)v9 + 28, v29);
      v27 = *(unsigned int *)(a2 + 120);
    }
    if ( (_DWORD)v27 == 1 )
    {
      IppIpsNotifyNlClientsOnAllInterfaces(v9);
      if ( v7 == Ipv4Global )
      {
        _interlockedbittestandset(&TcpipGlobalRscDisabledMask, 4u);
      }
      else if ( v7 == Ipv6Global )
      {
        _interlockedbittestandset(&TcpipGlobalRscDisabledMask, 5u);
      }
    }
  }
  LOBYTE(v27) = 1;
  IppUpdateIpsServiceChainsForClient(v9, v27);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v15 = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xEu,
      (__int64)&WPP_9241eeb841ef39d11c78ba157145dd91_Traceguids,
      (const wchar_t *)v9 + 14);
  }
  return v15;
}
