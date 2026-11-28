/*
 * XREFs of FlRdmaNsiEnumerateNdkItemsCommon @ 0x1C01A7C28
 * Callers:
 *     FlRdmaNsiEnumerateConnections @ 0x1C01A7A80 (FlRdmaNsiEnumerateConnections.c)
 *     FlRdmaNsiEnumerateLocalEndpoints @ 0x1C01A7C10 (FlRdmaNsiEnumerateLocalEndpoints.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0025074 (RtlAcquireReadLock.c)
 *     FlpNdisRequestUnderReference @ 0x1C0098EDC (FlpNdisRequestUnderReference.c)
 */

__int64 __fastcall FlRdmaNsiEnumerateNdkItemsCommon(__int64 *a1, char a2)
{
  int v2; // r8d
  char v3; // r14
  __int64 *v4; // r12
  int v5; // r8d
  unsigned int v7; // r13d
  __int64 v8; // rcx
  __int64 v9; // rsi
  __int64 v10; // rbx
  unsigned int v11; // r15d
  __int64 v12; // rdi
  __int64 v13; // r14
  int v14; // ebx
  unsigned int v15; // ecx
  _DWORD *PoolWithTagPriority; // rdi
  unsigned int v17; // r14d
  char v18; // r13
  __int64 v19; // r15
  bool v20; // r15
  int v21; // eax
  __int64 v22; // r10
  __int64 v23; // r13
  unsigned int v24; // r8d
  _DWORD *v25; // rcx
  __int64 v26; // r9
  unsigned __int64 v27; // rdx
  unsigned int v28; // r9d
  _DWORD *v29; // rcx
  __int64 v30; // rdx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v31; // rcx
  unsigned int v32; // [rsp+40h] [rbp-29h]
  unsigned int v33; // [rsp+44h] [rbp-25h]
  __int64 v34; // [rsp+48h] [rbp-21h]
  unsigned int v35; // [rsp+50h] [rbp-19h] BYREF
  int v36; // [rsp+54h] [rbp-15h]
  int v37; // [rsp+58h] [rbp-11h]
  int v38; // [rsp+5Ch] [rbp-Dh]
  unsigned int v39; // [rsp+60h] [rbp-9h]
  unsigned int v40; // [rsp+64h] [rbp-5h]
  unsigned int v41; // [rsp+68h] [rbp-1h]
  __int64 v42; // [rsp+70h] [rbp+7h]
  __int64 v43; // [rsp+78h] [rbp+Fh]
  KIRQL NewIrql; // [rsp+E0h] [rbp+77h] BYREF
  int v47; // [rsp+E8h] [rbp+7Fh] BYREF

  v2 = *((_DWORD *)a1 + 8);
  v35 = 0;
  v3 = a2;
  NewIrql = 0;
  v4 = a1;
  v47 = 0;
  if ( !v2 )
    return 3221225474LL;
  v5 = v2 - 1;
  if ( v5 )
  {
    if ( v5 != 1 )
      return 3221225485LL;
    return 3221225474LL;
  }
  v7 = *((_DWORD *)a1 + 22);
  v33 = v7;
  v32 = 0;
  v38 = 0;
  v39 = a2 != 0 ? 64 : 36;
  v36 = -(a2 != 0) - 66846204;
  v8 = *a1;
  v40 = 0xFFFFFFEF / v39;
  v9 = *(_QWORD *)(v8 + 40) + 456LL;
  v43 = v9;
LABEL_6:
  v10 = v9 + 24;
  v11 = 0;
  RtlAcquireReadLock((volatile signed __int32 *)v9, &NewIrql);
  v12 = *(_QWORD *)(v9 + 32);
  if ( v12 != v9 + 24 )
  {
    do
    {
      v13 = v12 - 16;
      if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v12 - 16 + 64), 1u) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v9 + 8));
        KeLowerIrql(NewIrql);
        BYTE1(v47) = 0;
        v14 = FlpNdisRequestUnderReference(v12 - 16, 0, 0, v36, (__int64)&v47, 4, &v35);
        if ( v14 == -1073741789 )
        {
          if ( v35 < 0x10 || BYTE1(v47) != 1 )
          {
            v14 = -1073741262;
LABEL_64:
            ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v13 + 64), 1u);
            return (unsigned int)v14;
          }
          v15 = v40;
          if ( (v35 - 16) / v39 + 20 <= v40 )
            v15 = (v35 - 16) / v39 + 20;
          v11 += v15;
          if ( v15 <= v32 )
            v15 = v32;
          v32 = v15;
        }
        else if ( v14 != -1073741637 )
        {
          if ( v14 >= 0 )
            v14 = -1073741823;
          goto LABEL_64;
        }
        RtlAcquireReadLock((volatile signed __int32 *)v9, &NewIrql);
        v12 = *(_QWORD *)(v12 + 8);
        ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v13 + 64), 1u);
        v10 = v9 + 24;
      }
      else
      {
        v12 = *(_QWORD *)(v12 + 8);
      }
    }
    while ( v12 != v10 );
    v3 = a2;
  }
  _InterlockedDecrement((volatile signed __int32 *)(v9 + 8));
  KeLowerIrql(NewIrql);
  v14 = 0;
  if ( v7 < v11 )
  {
    *((_DWORD *)v4 + 22) = v11;
    return v7 != 0 ? 0x105u : 0;
  }
  v41 = v32 * (v3 != 0 ? 64 : 36) + 16;
  PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, v41, 0x676E6C46u, LowPoolPriority);
  if ( !PoolWithTagPriority )
    return (unsigned int)-1073741670;
  v17 = 0;
  v18 = 0;
  RtlAcquireReadLock((volatile signed __int32 *)v9, &NewIrql);
  v19 = *(_QWORD *)(v9 + 32);
LABEL_24:
  v42 = v19;
  while ( 1 )
  {
    if ( v19 == v9 + 24 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v9 + 8));
      KeLowerIrql(NewIrql);
      if ( v18 )
      {
        if ( v14 == -1073741637 )
          v14 = 0;
      }
      *((_DWORD *)v4 + 22) = v17;
      goto LABEL_74;
    }
    v34 = v19 - 16;
    if ( !ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v19 - 16 + 64), 1u) )
    {
      v19 = *(_QWORD *)(v19 + 8);
      goto LABEL_24;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v9 + 8));
    v20 = 0;
    KeLowerIrql(NewIrql);
    v21 = FlpNdisRequestUnderReference(v34, 0, 0, v36, (__int64)PoolWithTagPriority, v41, 0LL);
    v37 = v21;
    v14 = v21;
    if ( v21 == -1073741789 )
      goto LABEL_61;
    if ( v21 < 0 )
      break;
    v22 = v4[2];
    v23 = v4[9];
    if ( !a2 )
    {
      v28 = 0;
      if ( v17 >= v33 )
      {
LABEL_55:
        v20 = v28 < PoolWithTagPriority[2];
        goto LABEL_56;
      }
      v29 = (_DWORD *)(v23 + 8LL * v17 + 4);
      v30 = v22 + 32LL * v17;
      while ( 1 )
      {
        if ( v28 >= PoolWithTagPriority[2] )
        {
LABEL_54:
          v14 = v37;
          v9 = v43;
          v4 = a1;
          goto LABEL_55;
        }
        *(_DWORD *)v30 = *(_DWORD *)(v34 + 936);
        *(_OWORD *)(v30 + 4) = *(_OWORD *)&PoolWithTagPriority[9 * v28 + 4];
        *(_QWORD *)(v30 + 20) = *(_QWORD *)&PoolWithTagPriority[9 * v28 + 8];
        *(_DWORD *)(v30 + 28) = PoolWithTagPriority[9 * v28 + 10];
        if ( v23 )
        {
          if ( *((_BYTE *)PoolWithTagPriority + 12) )
          {
            if ( (v28 & 1) != 0 )
            {
              *((_BYTE *)v29 - 4) = 0;
              goto LABEL_53;
            }
            *((_BYTE *)v29 - 4) = 1;
          }
          else
          {
            *((_BYTE *)v29 - 4) = 0;
          }
          *((_BYTE *)v29 - 3) = PoolWithTagPriority[9 * v28 + 11];
          *v29 = PoolWithTagPriority[9 * v28 + 12];
          *((_BYTE *)v29 - 2) = BYTE1(PoolWithTagPriority[9 * v28 + 11]);
        }
LABEL_53:
        v30 += 32LL;
        ++v17;
        ++v28;
        v29 += 2;
        if ( v17 >= v33 )
          goto LABEL_54;
      }
    }
    v24 = 0;
    if ( v17 >= v33 )
      goto LABEL_42;
    v25 = (_DWORD *)(v23 + 8LL * v17 + 4);
    v26 = 60LL * v17 + v22 + 32;
    while ( v24 < PoolWithTagPriority[2] )
    {
      *(_DWORD *)(v26 - 32) = *(_DWORD *)(v34 + 936);
      v27 = (unsigned __int64)v24 << 6;
      *(_OWORD *)(v26 - 28) = *(_OWORD *)((char *)PoolWithTagPriority + v27 + 16);
      *(_QWORD *)(v26 - 12) = *(_QWORD *)((char *)PoolWithTagPriority + v27 + 32);
      *(_DWORD *)(v26 - 4) = *(_DWORD *)((char *)PoolWithTagPriority + v27 + 40);
      *(_OWORD *)v26 = *(_OWORD *)((char *)PoolWithTagPriority + v27 + 44);
      *(_QWORD *)(v26 + 16) = *(_QWORD *)((char *)PoolWithTagPriority + v27 + 60);
      *(_DWORD *)(v26 + 24) = *(_DWORD *)((char *)PoolWithTagPriority + v27 + 68);
      if ( v23 )
      {
        if ( *((_BYTE *)PoolWithTagPriority + 12) )
        {
          if ( (v24 & 1) != 0 )
          {
            *((_BYTE *)v25 - 4) = 0;
            goto LABEL_40;
          }
          *((_BYTE *)v25 - 4) = 1;
        }
        else
        {
          *((_BYTE *)v25 - 4) = 0;
        }
        *((_BYTE *)v25 - 3) = *((_BYTE *)PoolWithTagPriority + v27 + 72);
        *v25 = *(_DWORD *)((char *)PoolWithTagPriority + v27 + 76);
      }
LABEL_40:
      v26 += 60LL;
      ++v17;
      ++v24;
      v25 += 2;
      if ( v17 >= v33 )
        break;
    }
    v14 = v37;
    v9 = v43;
    v4 = a1;
LABEL_42:
    v20 = v24 < PoolWithTagPriority[2];
LABEL_56:
    v18 = 1;
LABEL_58:
    if ( v20 )
    {
LABEL_61:
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v34 + 64), 1u);
      if ( ++v38 == 10 )
      {
        v14 = -1073741823;
        goto LABEL_74;
      }
      ExFreePoolWithTag(PoolWithTagPriority, 0);
      v7 = v33;
      v3 = a2;
      goto LABEL_6;
    }
    RtlAcquireReadLock((volatile signed __int32 *)v9, &NewIrql);
    v19 = *(_QWORD *)(v42 + 8);
    v31 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(v34 + 64);
    v42 = v19;
    ExReleaseRundownProtectionCacheAwareEx(v31, 1u);
  }
  if ( v21 == -1073741637 )
    goto LABEL_58;
  ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v34 + 64), 1u);
LABEL_74:
  ExFreePoolWithTag(PoolWithTagPriority, 0);
  return (unsigned int)v14;
}
