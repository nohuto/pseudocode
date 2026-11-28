/*
 * XREFs of IPSecPlumbHw @ 0x1C024DC20
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_Dd @ 0x1C00EFEF0 (WPP_SF_Dd.c)
 *     WPP_SF_DDd @ 0x1C010B438 (WPP_SF_DDd.c)
 *     WfpErrorToNtStatus @ 0x1C014AC58 (WfpErrorToNtStatus.c)
 *     IPSecIsRunningOnXboxOne @ 0x1C0184964 (IPSecIsRunningOnXboxOne.c)
 *     IPSecDeRefSa @ 0x1C023C448 (IPSecDeRefSa.c)
 *     IPSecTraceSaV4 @ 0x1C024C880 (IPSecTraceSaV4.c)
 *     IPSecTraceSaV6 @ 0x1C024CB6C (IPSecTraceSaV6.c)
 *     IPSecDeRefOffloadParams @ 0x1C024D5DC (IPSecDeRefOffloadParams.c)
 *     IPSecDeallocateOffloadSaAdd @ 0x1C024D60C (IPSecDeallocateOffloadSaAdd.c)
 *     IPSecUpcallNotifySaOffloaded @ 0x1C024F5E4 (IPSecUpcallNotifySaOffloaded.c)
 *     IPSecTaskOffloadAddSa @ 0x1C0251330 (IPSecTaskOffloadAddSa.c)
 */

__int64 __fastcall IPSecPlumbHw(__int64 *a1)
{
  volatile signed __int32 **v1; // r13
  __int64 v2; // r14
  __int64 v3; // rbx
  __int64 v4; // r12
  __int64 v5; // rax
  __int64 v7; // rdi
  __int64 v8; // rax
  unsigned __int32 v9; // edx
  int v10; // r15d
  volatile signed __int32 *v11; // rax
  __int64 v12; // r10
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v17; // [rsp+20h] [rbp-30h]
  int v18; // [rsp+28h] [rbp-28h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF
  volatile signed __int32 *v20; // [rsp+90h] [rbp+40h] BYREF
  __int64 v21; // [rsp+98h] [rbp+48h] BYREF
  __int64 *v22; // [rsp+A0h] [rbp+50h] BYREF

  v22 = a1;
  v1 = (volatile signed __int32 **)(a1 + 4);
  v2 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = *a1;
  v4 = 0LL;
  v5 = a1[4];
  v21 = 0LL;
  v20 = (volatile signed __int32 *)v3;
  v7 = *(_QWORD *)(v5 + 16);
  if ( *(_DWORD *)(v3 + 868) == 1 )
  {
    v8 = IPSecTaskOffloadAddSa(a1[2], *(_QWORD *)(v5 + 16), *(_BYTE *)(v5 + 32), *(_DWORD *)(v7 + 64), (__int64)&v21);
    v2 = v21;
    v4 = v8;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 496), &LockHandle);
  v10 = *(_DWORD *)(v3 + 868);
  *(_DWORD *)(v3 + 864) = *((_DWORD *)a1 + 6);
  if ( v4 || v10 != 1 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
    {
      v18 = WfpErrorToNtStatus(v4);
      LODWORD(v17) = *(_DWORD *)(*(_QWORD *)(v7 + 56) + 8LL);
      WPP_SF_DDd(
        *(_QWORD *)(v12 + 24),
        0xFu,
        (__int64)&WPP_ef35195e131d329a33b2e99137c62c75_Traceguids,
        *(_DWORD *)(v3 + 216),
        v17,
        v18,
        LockHandle.LockQueue.Next,
        LockHandle.LockQueue.Lock,
        *(_QWORD *)&LockHandle.OldIrql);
    }
    if ( *(_DWORD *)(v3 + 120) == 4 )
      IPSecTraceSaV4(v3, v9);
    else
      IPSecTraceSaV6(v3);
    *(_DWORD *)(v3 + 868) = 4;
    if ( v10 == 1 )
    {
      IPSecDeRefOffloadParams(v13, (volatile signed __int32 **)(v3 + 896));
      *(_QWORD *)(*(_QWORD *)(v3 + 896) + 8LL) = 0LL;
      *(_QWORD *)(v3 + 896) = 0LL;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v7 + 68));
    if ( *((_DWORD *)v20 + 30) == 4 )
      _InterlockedIncrement(&dword_1C0202D18);
    else
      _InterlockedIncrement(&dword_1C0202D1C);
  }
  else
  {
    *(_DWORD *)(v3 + 868) = 2;
    *(_QWORD *)(v3 + 872) = *(_QWORD *)(v7 + 48);
    *(_QWORD *)(*(_QWORD *)(v3 + 896) + 8LL) = v2;
    *(_DWORD *)(*(_QWORD *)(v3 + 896) + 24LL) = *(_DWORD *)(v7 + 64);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
    {
      LODWORD(v17) = *(_DWORD *)(*(_QWORD *)(v7 + 56) + 8LL);
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xEu,
        (__int64)&WPP_ef35195e131d329a33b2e99137c62c75_Traceguids,
        *(_DWORD *)(v3 + 216),
        v17);
    }
    if ( *(_DWORD *)(v3 + 120) == 4 )
      IPSecTraceSaV4(v3, v9);
    else
      IPSecTraceSaV6(v3);
    _InterlockedIncrement(&dword_1C0202C38);
    v11 = (volatile signed __int32 *)&unk_1C0202D10;
    if ( *((_DWORD *)v20 + 30) != 4 )
      v11 = (volatile signed __int32 *)&unk_1C0202D14;
    _InterlockedIncrement(v11);
    gIPsecOffloadStats = 1;
    if ( IPSecIsRunningOnXboxOne() )
      IPSecUpcallNotifySaOffloaded(v20);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IPSecDeRefOffloadParams(v14, v1);
  *v1 = 0LL;
  IPSecDeRefSa(v15, &v20);
  return IPSecDeallocateOffloadSaAdd((PVOID *)&v22, (PVOID *)a1 + 2);
}
