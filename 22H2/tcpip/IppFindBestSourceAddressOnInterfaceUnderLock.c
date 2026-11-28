/*
 * XREFs of IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C002C3C8
 * Callers:
 *     IppFindBestSourceAddressOnHost @ 0x1C002BE4C (IppFindBestSourceAddressOnHost.c)
 *     IppGetNeighborSolicitationSource @ 0x1C00302C4 (IppGetNeighborSolicitationSource.c)
 *     IppFindOrCreatePath @ 0x1C0040600 (IppFindOrCreatePath.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1C0094790 (IppFindBestSourceAddressOnInterface.c)
 *     Ipv4pGetSolicitationSource @ 0x1C0187D30 (Ipv4pGetSolicitationSource.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C018A03C (Icmpv4HandleRouterSolicitation.c)
 *     Icmpv4RouterSolicitationTimeout @ 0x1C018A2C0 (Icmpv4RouterSolicitationTimeout.c)
 * Callees:
 *     IppUpdateBestSourceAddress @ 0x1C002D610 (IppUpdateBestSourceAddress.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00A6EC0 (memmove.c)
 */

__int64 __fastcall IppFindBestSourceAddressOnInterfaceUnderLock(_QWORD *a1, IN6_ADDR *a2, __int64 a3)
{
  __int64 v3; // rax
  char *v4; // rbx
  __int64 v7; // r9
  int v8; // edi
  __int64 (__fastcall *v9)(IN6_ADDR *); // rax
  IN6_ADDR *v10; // r14
  KIRQL v11; // r15
  char *v12; // r9
  __int64 v13; // r11
  unsigned int v14; // edx
  char *v15; // r10
  IN6_ADDR *v16; // r8
  UCHAR v17; // cl
  char v18; // al
  __int64 v19; // rax
  __int64 v20; // rsi
  PVOID **v21; // rbx
  int v22; // r12d
  PVOID *v23; // rcx
  PVOID *v24; // rax
  __int64 result; // rax
  __int64 v26; // r8
  __int64 v27; // r14
  unsigned int v28; // r15d
  char *v29; // rax
  char *v30; // rdi
  size_t Size; // [rsp+38h] [rbp-81h]
  int v32[2]; // [rsp+50h] [rbp-69h] BYREF
  int v33; // [rsp+58h] [rbp-61h]
  int v34; // [rsp+5Ch] [rbp-5Dh]
  int v35; // [rsp+60h] [rbp-59h] BYREF
  int v36; // [rsp+64h] [rbp-55h] BYREF
  int v37; // [rsp+68h] [rbp-51h]
  int v38[2]; // [rsp+70h] [rbp-49h]
  __int64 v39; // [rsp+78h] [rbp-41h]
  __int64 v40; // [rsp+80h] [rbp-39h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-31h] BYREF
  IN6_ADDR v42; // [rsp+A0h] [rbp-19h] BYREF
  PVOID RestartKey[2]; // [rsp+B0h] [rbp-9h] BYREF
  __int128 v44; // [rsp+C0h] [rbp+7h] BYREF

  v3 = *a1;
  v4 = 0LL;
  v39 = (__int64)a1;
  v40 = a3;
  *(_QWORD *)v32 = 0LL;
  v7 = *(_QWORD *)(v3 + 40);
  v35 = 0;
  v36 = 0;
  v8 = *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL);
  v9 = *(__int64 (__fastcall **)(IN6_ADDR *))(v7 + 160);
  v33 = v8;
  v34 = v9(a2);
  v10 = a2;
  v42 = 0LL;
  if ( v8 != 16 )
  {
    v10 = &v42;
    v37 = *(_DWORD *)a2->u.Byte;
    v42 = in6addr_v4mappedprefix;
    *(_DWORD *)&v42.u.Word[6] = v37;
  }
  v11 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(&dword_1C0202FA8);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_1C0202FA8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &LockHandle);
    _InterlockedIncrement(&dword_1C0202FA8);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( !dword_1C0202FB0 )
    goto LABEL_36;
  v12 = (char *)Src;
  v13 = (unsigned int)dword_1C0202FB0;
  do
  {
    v14 = *((_DWORD *)v12 + 4);
    v15 = v12;
    v16 = v10;
    while ( v14 > 8 )
    {
      v17 = v16->u.Byte[0];
      v16 = (IN6_ADDR *)((char *)v16 + 1);
      v18 = *v15++;
      if ( v17 != v18 )
        goto LABEL_13;
      v14 -= 8;
    }
    if ( (!v14 || v16->u.Byte[0] >> (8 - v14) == (unsigned __int8)*v15 >> (8 - v14))
      && (!v4 || *((_DWORD *)v4 + 4) < *((_DWORD *)v12 + 4)) )
    {
      v4 = v12;
    }
LABEL_13:
    v12 += 28;
    --v13;
  }
  while ( v13 );
  if ( !v4 )
LABEL_36:
    v4 = (char *)&NullPrefixPolicy;
  v19 = *(_QWORD *)(v4 + 20);
  _InterlockedDecrement(&dword_1C0202FA8);
  *(_QWORD *)v38 = v19;
  KeLowerIrql(v11);
  v20 = v39;
  v21 = (PVOID **)(a1 + 76);
  v22 = v38[1];
  *(_OWORD *)RestartKey = 0LL;
  v44 = 0LL;
  do
  {
    if ( v21[1] )
    {
      v23 = (PVOID *)RestartKey[1];
      if ( !RestartKey[1] )
        v23 = *v21;
      if ( v23 == (PVOID *)v21 )
        RestartKey[1] = 0LL;
      else
        RestartKey[1] = *v23;
      v24 = 0LL;
      if ( v23 != (PVOID *)v21 )
        v24 = v23;
    }
    else
    {
      v27 = *((unsigned int *)*v21 + 20);
      v28 = *((_DWORD *)*v21 + 22);
      v29 = (char *)RtlEnumerateGenericTableLikeADirectory(
                      (PRTL_AVL_TABLE)*v21,
                      0LL,
                      0LL,
                      1u,
                      &RestartKey[1],
                      (PULONG)RestartKey,
                      (char *)&v44 - v27);
      v30 = v29;
      if ( !v29 )
        break;
      memmove(&v44, &v29[v27], v28);
      v24 = (PVOID *)(v30 - 32);
    }
    if ( !v24 )
      break;
    LODWORD(Size) = v33;
  }
  while ( (unsigned int)IppUpdateBestSourceAddress(
                          (int)v24 - 72,
                          (int)v32,
                          (int)&v36,
                          (int)&v35,
                          a2,
                          v34,
                          v22,
                          Size,
                          v20,
                          v40) != 1 );
  result = *(_QWORD *)v32;
  if ( *(_QWORD *)v32 )
  {
    v26 = *(_QWORD *)(*(_QWORD *)v32 + 32LL);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v26
                                      + (unsigned int)(*(_DWORD *)(v26 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v26 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v26 + 24), 2uLL);
    return *(_QWORD *)v32;
  }
  return result;
}
