/*
 * XREFs of OlmNotifyAddInterface @ 0x1C00FB960
 * Callers:
 *     TcpNlClientAddInterface @ 0x1C0119CA0 (TcpNlClientAddInterface.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     OlmActivateAfInterface @ 0x1C00FB0A4 (OlmActivateAfInterface.c)
 *     OlmQueryNsiForTcpInterfaceParameters @ 0x1C00FC340 (OlmQueryNsiForTcpInterfaceParameters.c)
 *     OlmQuerySetRscCapabilities @ 0x1C00FC4AC (OlmQuerySetRscCapabilities.c)
 *     OlmRssUpdateTimers @ 0x1C00FC834 (OlmRssUpdateTimers.c)
 *     OlmSearchInterface @ 0x1C00FC910 (OlmSearchInterface.c)
 *     OlmUpdateTcpInterfaceParameters @ 0x1C00FCE30 (OlmUpdateTcpInterfaceParameters.c)
 */

void __fastcall OlmNotifyAddInterface(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rcx
  KIRQL v9; // bl
  __int64 v10; // rax
  __int64 v11; // rdi
  KIRQL v12; // bl
  PVOID PoolWithTag; // rax
  __int64 v14; // rax
  KIRQL v15; // bl
  KIRQL v16; // al
  __int64 *v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // r8
  int v20; // [rsp+70h] [rbp+18h] BYREF
  __int16 v21; // [rsp+74h] [rbp+1Ch]

  v6 = *(_QWORD *)(a3 + 16);
  v20 = -1;
  v21 = -1;
  if ( (int)OlmQueryNsiForTcpInterfaceParameters(v6, &v20) < 0 )
  {
    v20 = -1;
    v21 = -1;
  }
  ExAcquireFastMutex(&InterfaceListMutex);
  v9 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  v10 = OlmSearchInterface(*(unsigned int *)(a3 + 8));
  v11 = v10;
  if ( v10 )
  {
    OlmActivateAfInterface(v10, a1, a3, a2, a4);
    _InterlockedIncrement((volatile signed __int32 *)(v11 + 224));
    *(_QWORD *)(a3 + 24) = v11;
    KeReleaseSpinLock(&InterfaceListLock, v9);
    OlmQuerySetRscCapabilities(v11, a1, a3, 0LL);
    v12 = KfRaiseIrql(2u);
    OlmRssUpdateTimers();
    KeLowerIrql(v12);
  }
  else
  {
    KeReleaseSpinLock(&InterfaceListLock, v9);
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0xF8uLL, 0x496D6C4Fu);
    v11 = (__int64)PoolWithTag;
    if ( !PoolWithTag )
    {
      ExReleaseFastMutex(&InterfaceListMutex);
      return;
    }
    memset(PoolWithTag, 0, 0xF8uLL);
    *(_DWORD *)(v11 + 224) = 1;
    *(_DWORD *)(v11 + 100) = *(_DWORD *)(a3 + 8);
    v14 = *(_QWORD *)(a3 + 16);
    *(_DWORD *)(v11 + 104) |= 1u;
    *(_QWORD *)(v11 + 16) = v14;
    KeInitializeSpinLock((PKSPIN_LOCK)(v11 + 24));
    OlmActivateAfInterface(v11, a1, a3, a2, a4);
    *(_QWORD *)(a3 + 24) = v11;
    OlmQuerySetRscCapabilities(v11, a1, a3, 0LL);
    v15 = KfRaiseIrql(2u);
    OlmRssUpdateTimers();
    KeLowerIrql(v15);
    *(_DWORD *)(v11 + 80) = 13107202;
    *(_WORD *)(v11 + 84) = 0;
    OlmUpdateTcpInterfaceParameters(v11, &v20);
    v16 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
    v17 = (__int64 *)qword_1C0206958;
    if ( *(PVOID **)qword_1C0206958 != &InterfaceList )
      __fastfail(3u);
    *(_QWORD *)v11 = &InterfaceList;
    *(_QWORD *)(v11 + 8) = v17;
    *v17 = v11;
    qword_1C0206958 = v11;
    KeReleaseSpinLock(&InterfaceListLock, v16);
  }
  ExReleaseFastMutex(&InterfaceListMutex);
  v18 = *(unsigned __int16 *)(a1 + 24);
  v19 = 32LL;
  if ( (_WORD)v18 != 2 )
    v19 = 56LL;
  (*(void (__fastcall **)(__int64, _QWORD, __int64))TcpRssControl)(v18, *(unsigned int *)(a3 + 8), v11 + v19);
}
