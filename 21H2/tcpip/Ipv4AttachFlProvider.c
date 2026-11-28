/*
 * XREFs of Ipv4AttachFlProvider @ 0x1C0189420
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00AAA40 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAF94 (McTemplateK0z_EtwWriteTransfer.c)
 *     WPP_SF_sd @ 0x1C014C44C (WPP_SF_sd.c)
 *     WPP_SF_s @ 0x1C014CF38 (WPP_SF_s_ea_1C014CF38.c)
 */

__int64 __fastcall Ipv4AttachFlProvider(HANDLE NmrBindingHandle, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  _QWORD *PoolWithTag; // rax
  __int64 v7; // r8
  _QWORD *v8; // rbx
  const void *v10; // rbp
  __int64 Pool; // rax
  __int64 v12; // r8
  NTSTATUS v13; // edi
  _QWORD *v14; // rax
  __int64 v15; // rcx
  void **ProviderDispatch; // [rsp+20h] [rbp-38h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = *(_QWORD *)(a3 + 32);
  if ( !v4 || *(_WORD *)(v4 + 4) != 2 )
    return 3221226169LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x48uLL, 0x63704C46u);
  v8 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x48uLL);
    v8[8] = a2;
    v8[5] = NmrBindingHandle;
    v10 = *(const void **)(a2 + 19368);
    Pool = FsbCreatePool(176LL, 0LL, 1651389513LL, 0LL);
    v8[7] = Pool;
    if ( Pool )
    {
      v13 = NmrClientAttachProvider(NmrBindingHandle, v8, v10, (PVOID *)v8 + 2, (const void **)v8 + 3);
      if ( v13 >= 0 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 19376), &LockHandle);
        while ( *(_DWORD *)(a2 + 19384) )
          ;
        v14 = (_QWORD *)(a2 + 19392);
        v15 = *(_QWORD *)(a2 + 19392);
        if ( *(_QWORD *)(v15 + 8) != a2 + 19392 )
          __fastfail(3u);
        *v8 = v15;
        v8[1] = v14;
        *(_QWORD *)(v15 + 8) = v8;
        *v14 = v8;
        ++*(_DWORD *)(a2 + 19408);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_s(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xBu,
            (__int64)&WPP_f833dfaac31137cab1eeadea7bed59f2_Traceguids,
            *(const char **)(a2 + 8));
        }
        if ( !*((_DWORD *)v8 + 9) )
          _InterlockedIncrement((volatile signed __int32 *)v8 + 8);
        return (unsigned int)v13;
      }
      FsbDestroyPool(v8[7]);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        LODWORD(ProviderDispatch) = v13;
        WPP_SF_sd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xAu,
          (__int64)&WPP_f833dfaac31137cab1eeadea7bed59f2_Traceguids,
          *(const char **)(a2 + 8),
          ProviderDispatch);
      }
    }
    else
    {
      if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE3 & 8) != 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v12,
          L"IPv4 neighbor pool (IPNG)");
      v13 = -1073741670;
    }
    ExFreePoolWithTag(v8, 0);
    return (unsigned int)v13;
  }
  if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE3 & 8) != 0 )
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v7,
      L"IPv4 provider context (IPNG)");
  return 3221225626LL;
}
