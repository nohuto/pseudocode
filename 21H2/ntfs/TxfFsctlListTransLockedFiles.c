/*
 * XREFs of TxfFsctlListTransLockedFiles @ 0x1C02629FC
 * Callers:
 *     TxfFsctl @ 0x1C0178F6C (TxfFsctl.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1C000F680 (NtfsReleaseVcb.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00E29F4 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsAcquireSharedVcb @ 0x1C00FE720 (NtfsAcquireSharedVcb.c)
 *     NtfsTeardownStructures @ 0x1C01237C0 (NtfsTeardownStructures.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015A028 (NtfsAcquireExclusiveVcb.c)
 *     TxfReferenceTransaction @ 0x1C017CA14 (TxfReferenceTransaction.c)
 *     TxfCreateAndAcquireFcb @ 0x1C0186C44 (TxfCreateAndAcquireFcb.c)
 *     TxfDereferenceTransaction @ 0x1C01897E4 (TxfDereferenceTransaction.c)
 */

__int64 __fastcall TxfFsctlListTransLockedFiles(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int128 *a4,
        unsigned int a5,
        __int64 a6,
        unsigned int *a7)
{
  __int64 v10; // r13
  unsigned __int64 v11; // rdi
  unsigned int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // rcx
  _QWORD *v15; // rsi
  __int64 v16; // rbx
  _QWORD *v17; // r13
  _QWORD *PoolWithTag; // rax
  PVOID *v19; // rcx
  PVOID *v20; // rsi
  unsigned int v21; // r12d
  __int64 v22; // r12
  int v23; // ecx
  const void **v24; // rsi
  PVOID *v25; // rdx
  int v26; // ecx
  int v27; // eax
  PVOID v28; // rcx
  PVOID *v29; // rax
  _WORD v31[7]; // [rsp+52h] [rbp-E6h] BYREF
  PVOID v32; // [rsp+60h] [rbp-D8h] BYREF
  PVOID *v33; // [rsp+68h] [rbp-D0h]
  __int64 v34; // [rsp+70h] [rbp-C8h]
  __int128 v35; // [rsp+78h] [rbp-C0h] BYREF
  __int64 v36; // [rsp+88h] [rbp-B0h]
  PVOID *v37; // [rsp+90h] [rbp-A8h]
  __int64 v38; // [rsp+98h] [rbp-A0h]
  __int64 v39; // [rsp+A0h] [rbp-98h]
  __int64 v40; // [rsp+A8h] [rbp-90h]
  __int128 *v41; // [rsp+B0h] [rbp-88h]
  PVOID *v42; // [rsp+B8h] [rbp-80h]
  unsigned int *v43; // [rsp+C0h] [rbp-78h]
  volatile signed __int32 *v44; // [rsp+C8h] [rbp-70h]
  __int64 v45; // [rsp+D0h] [rbp-68h]
  __int64 v46; // [rsp+D8h] [rbp-60h]
  __int128 v47; // [rsp+E0h] [rbp-58h] BYREF

  v40 = a1;
  v43 = a7;
  v10 = *(_QWORD *)(a2 + 320);
  v44 = (volatile signed __int32 *)v10;
  *(_QWORD *)&v31[3] = 0LL;
  v37 = 0LL;
  v34 = 0LL;
  v36 = 0LL;
  v47 = 0LL;
  v35 = 0uLL;
  v31[0] = 0;
  v33 = &v32;
  v32 = &v32;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225473LL, 2689843LL);
  if ( a4 && a6 && (v11 = 40LL, a3 >= 0x28) && a5 >= 0x28 )
  {
    v47 = *a4;
    v39 = 0LL;
    v38 = 0LL;
    *(_OWORD *)a6 = v47;
    *(_QWORD *)(a6 + 16) = 0LL;
    *(_QWORD *)(a6 + 24) = 0LL;
    *(_QWORD *)(a6 + 32) = 0LL;
    v12 = TxfReferenceTransaction(0LL, v10, (__int64)&v47, 0LL, 1, 1, 0, 0, (__int64)&v31[3]);
    if ( !v12 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225473LL, 2689888LL);
      v13 = *(_QWORD *)(v10 + 16);
      v36 = v13;
      if ( (*(_DWORD *)(a1 + 12) & 0x100) != 0 )
        NtfsAcquireExclusiveVcb(a1, v13, 1);
      else
        NtfsAcquireSharedVcb(a1, v36, 1);
      HIBYTE(v31[0]) = 1;
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)&v31[3] + 24LL) + 80LL), 1u);
      v14 = *(_QWORD *)&v31[3];
      v15 = *(_QWORD **)(*(_QWORD *)&v31[3] + 192LL);
      v38 = 40LL;
      v16 = a6 + 40;
      v46 = a6 + 40;
      *(_QWORD *)(a6 + 32) = 40LL;
      v17 = 0LL;
      v45 = 0LL;
      v42 = v37;
      while ( v15 != (_QWORD *)(v14 + 192) )
      {
        v42 = (PVOID *)(v15 - 9);
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x20uLL, 0x3066744Eu);
        PoolWithTag[2] = *(v15 - 8);
        *((_DWORD *)PoolWithTag + 6) = *((_DWORD *)v15 - 17);
        v19 = v33;
        if ( *v33 != &v32 )
          __fastfail(3u);
        *PoolWithTag = &v32;
        PoolWithTag[1] = v19;
        *v19 = PoolWithTag;
        v33 = (PVOID *)PoolWithTag;
        v15 = (_QWORD *)*v15;
        v14 = *(_QWORD *)&v31[3];
      }
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v14 + 24) + 80LL));
      v20 = (PVOID *)v32;
      v37 = (PVOID *)v32;
      v21 = a5;
      while ( v20 != &v32 )
      {
        v22 = TxfCreateAndAcquireFcb(a1, v44, (__int64)v20[2], 0, 0, v31);
        v34 = v22;
        v23 = (_DWORD)v20[3] & 0x200100;
        if ( v23 == 0x200000 )
        {
          NtfsBuildNormalizedNameWithTxfIsolation(a1, v22, 0LL, 1, 1LL, 0LL, &v35);
          v24 = (const void **)&v35;
          v41 = &v35;
        }
        else if ( v23 == 2097408 )
        {
          v24 = 0LL;
          v41 = 0LL;
        }
        else
        {
          NtfsBuildNormalizedNameWithTxfIsolation(a1, v22, 0LL, 0, 0LL, 0LL, &v35);
          v24 = (const void **)&v35;
          v41 = &v35;
        }
        if ( *(_DWORD *)(v22 + 24) )
          NtfsReleaseFcbEx(a1, v22, 0);
        else
          NtfsTeardownStructures(a1, v22, 0LL, 0, 0LL);
        v34 = 0LL;
        LOBYTE(v31[0]) = 0;
        ++v39;
        if ( v24 )
          v11 += (*(unsigned __int16 *)v24 + 53LL) & 0xFFFFFFFFFFFFFFF8uLL;
        else
          v11 += 48LL;
        v38 = v11;
        v21 = a5;
        if ( v11 <= a5 )
        {
          if ( v24 )
          {
            memmove((void *)(v16 + 40), v24[1], *(unsigned __int16 *)v24);
            *(_WORD *)(v16 + 2 * ((unsigned __int64)*(unsigned __int16 *)v24 >> 1) + 40) = 0;
          }
          else
          {
            *(_WORD *)(v16 + 40) = 0;
          }
          *(_QWORD *)v16 = v11;
          *(_DWORD *)(v16 + 8) = 0;
          v25 = v42;
          v26 = *((_DWORD *)v42 + 1);
          v27 = 0;
          if ( (v26 & 0x100) != 0 )
          {
            *(_DWORD *)(v16 + 8) = 1;
            v26 = *((_DWORD *)v25 + 1);
            v27 = 1;
          }
          if ( (v26 & 0x200000) != 0 )
            *(_DWORD *)(v16 + 8) = v27 | 2;
          *(_QWORD *)(v16 + 24) = 0LL;
          *(_QWORD *)(v16 + 32) = 0LL;
          *(_QWORD *)(v16 + 16) = v25[1];
          v17 = (_QWORD *)v16;
          v45 = v16;
          v16 = a6 + *(_QWORD *)v16;
          v46 = v16;
        }
        v20 = (PVOID *)*v37;
        v37 = (PVOID *)*v37;
      }
      if ( v17 )
        *v17 = 0LL;
      else
        *(_QWORD *)(a6 + 32) = 0LL;
      TxfDereferenceTransaction((__int64 *)&v31[3], 1);
      *(_OWORD *)a6 = v47;
      *(_QWORD *)(a6 + 16) = v39;
      *(_QWORD *)(a6 + 24) = v11;
      if ( v21 >= v11 )
      {
        v12 = 0;
        *v43 = v11;
      }
      else
      {
        *v43 = v21;
        v12 = -2147483643;
      }
      v34 = 0LL;
    }
  }
  else
  {
    v12 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2689852LL);
  }
  if ( LOBYTE(v31[0]) )
  {
    if ( *(_DWORD *)(v34 + 24) )
      NtfsReleaseFcbEx(a1, v34, 0);
    else
      NtfsTeardownStructures(a1, v34, 0LL, 0, 0LL);
  }
  if ( HIBYTE(v31[0]) )
    NtfsReleaseVcb(a1, v36);
  while ( 1 )
  {
    v28 = v32;
    if ( v32 == &v32 )
      break;
    v29 = *(PVOID **)v32;
    if ( *((PVOID **)v32 + 1) != &v32 || v29[1] != v32 )
      __fastfail(3u);
    v32 = *(PVOID *)v32;
    v29[1] = &v32;
    ExFreePoolWithTag(v28, 0);
  }
  if ( *(_QWORD *)&v31[3] )
    TxfDereferenceTransaction((__int64 *)&v31[3], 1);
  return v12;
}
