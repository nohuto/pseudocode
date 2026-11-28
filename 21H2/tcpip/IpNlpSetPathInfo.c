/*
 * XREFs of IpNlpSetPathInfo @ 0x1C00433E0
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C001F0DC (RtlAcquireScalableWriteLock.c)
 *     IppDereferenceLocalAddress @ 0x1C0030704 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C00332F8 (IppDereferenceNeighbor.c)
 *     IpNlpSetPathBandwidthInfo @ 0x1C0043AD0 (IpNlpSetPathBandwidthInfo.c)
 *     IppDereferenceRoute @ 0x1C00A3860 (IppDereferenceRoute.c)
 *     memmove @ 0x1C00AA780 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAF94 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppAddBandwidthListenerUnderLock @ 0x1C015610C (IppAddBandwidthListenerUnderLock.c)
 *     IppRemoveBandwidthListenerUnderLock @ 0x1C015A294 (IppRemoveBandwidthListenerUnderLock.c)
 */

__int64 __fastcall IpNlpSetPathInfo(__int64 *a1)
{
  __int64 v1; // rsi
  int v2; // r12d
  __int64 v4; // rdx
  int v5; // eax
  unsigned __int64 v6; // rbx
  unsigned int v7; // edi
  KIRQL v8; // al
  int v9; // ecx
  KIRQL v10; // r8
  int v11; // ecx
  int v12; // edi
  unsigned int v13; // edx
  int v14; // eax
  int v15; // ecx
  int v16; // eax
  unsigned int v17; // ebx
  KIRQL v19; // bl
  char v20; // r12
  __int64 v21; // rbx
  unsigned __int64 v22; // r15
  __int64 v23; // rdi
  int v24; // edx
  _DWORD *v25; // rcx
  KIRQL v26; // bl
  int v27; // eax
  char v28; // r12
  __int64 v29; // rbx
  unsigned __int64 v30; // r15
  __int64 v31; // rdi
  unsigned int v32; // r15d
  unsigned int v33; // r13d
  KIRQL v34; // bl
  _DWORD *v35; // rax
  PVOID PoolWithTag; // rax
  __int64 v37; // r8
  __int64 v38; // rdx
  __int64 v39; // rax
  _DWORD *v40; // rax
  PVOID v41; // rax
  __int64 v42; // r8
  __int64 v43; // rax
  int v44; // ebx
  _DWORD *v45; // rax
  bool v46; // zf
  _DWORD *v47; // rax
  int v48; // edx
  _DWORD *v49; // rcx
  _DWORD *v50; // rcx
  unsigned int v51; // edx
  __int64 v52; // rax
  _DWORD *v53; // rcx
  void *v54; // rcx
  _DWORD *v55; // rcx
  unsigned int v56; // edx
  __int64 v57; // rax
  _DWORD *v58; // rcx
  void *v59; // rcx
  int v60; // ecx
  PVOID v61; // rbx
  char v62; // di
  __int64 v63; // r8
  void *v64; // rcx
  __int64 v65; // [rsp+20h] [rbp-69h]
  struct _KLOCK_QUEUE_HANDLE v66; // [rsp+28h] [rbp-61h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-49h] BYREF
  struct _KLOCK_QUEUE_HANDLE v68; // [rsp+58h] [rbp-31h] BYREF
  struct _KLOCK_QUEUE_HANDLE v69; // [rsp+70h] [rbp-19h] BYREF
  struct _KLOCK_QUEUE_HANDLE v70; // [rsp+88h] [rbp-1h] BYREF
  char v71; // [rsp+F0h] [rbp+67h] BYREF
  KIRQL NewIrql; // [rsp+F8h] [rbp+6Fh]
  unsigned int v73; // [rsp+100h] [rbp+77h]

  v1 = *a1;
  v2 = 0;
  v73 = 0;
  v71 = 0;
  v65 = **(_QWORD **)(*(_QWORD *)v1 + 8LL);
  v4 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v5 = *((_DWORD *)a1 + 4);
  v6 = (v4 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v4) >> 1)) >> 8;
  if ( (v5 & 1) != 0 )
  {
    v7 = *((_DWORD *)a1 + 5);
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 104));
    v9 = *(_DWORD *)(v1 + 120);
    v10 = v8;
    if ( (unsigned int)(v6 - v9) <= 0x3C && v9 )
    {
      v11 = *(_DWORD *)(v1 + 112);
      v12 = v7 - v11;
      v13 = *(_DWORD *)(v1 + 116);
      v14 = v11 + (v12 >> 3);
      v15 = -v12;
      *(_DWORD *)(v1 + 112) = v14;
      if ( v12 >= 0 )
        v15 = v12;
      *(_DWORD *)(v1 + 116) = v13 + (v15 >> 2) - (v13 >> 2);
    }
    else
    {
      *(_DWORD *)(v1 + 112) = v7;
      *(_DWORD *)(v1 + 116) = v7 >> 1;
    }
    if ( !(_DWORD)v6 )
      LODWORD(v6) = 1;
    *(_DWORD *)(v1 + 120) = v6;
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 104), v10);
    v5 = *((_DWORD *)a1 + 4);
  }
  if ( (v5 & 0x20) != 0 )
  {
    v32 = *((_DWORD *)a1 + 18);
    v33 = *((_DWORD *)a1 + 19);
    if ( __PAIR64__(v33, v32) == -1LL )
    {
      v44 = 0;
      goto LABEL_52;
    }
    NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 128));
    v34 = NewIrql;
    if ( v32 == 1 )
    {
      v35 = *(_DWORD **)(v1 + 136);
      if ( v35 )
      {
        ++*v35;
      }
      else
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x77625049u);
        *(_QWORD *)(v1 + 136) = PoolWithTag;
        if ( !PoolWithTag )
        {
          if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE3 & 8) != 0 )
            McTemplateK0z_EtwWriteTransfer(
              &MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_MEMORY_FAILURES,
              v37,
              L"path bandwidth direction (IPNG)");
          KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 128), v34);
          v44 = -1073741801;
          goto LABEL_52;
        }
        _InterlockedIncrement((volatile signed __int32 *)(v1 + 80));
        v38 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        *(_DWORD *)(v1 + 84) = (v38 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v38) >> 1)) >> 8;
        v39 = *(_QWORD *)(v1 + 136);
        *(_OWORD *)v39 = 0LL;
        *(_OWORD *)(v39 + 16) = 0LL;
        *(_QWORD *)(v39 + 32) = 0LL;
        **(_DWORD **)(v1 + 136) = 1;
        _InterlockedIncrement((volatile signed __int32 *)(v1 + 28));
      }
    }
    else if ( !v32 )
    {
      v45 = *(_DWORD **)(v1 + 136);
      if ( v45 )
      {
        v46 = (*v45)-- == 1;
        if ( v46 )
        {
          ExFreePoolWithTag(*(PVOID *)(v1 + 136), 0);
          *(_QWORD *)(v1 + 136) = 0LL;
          *(_DWORD *)(v1 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          if ( !*(_DWORD *)(v1 + 80) )
            goto LABEL_107;
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 80), 0xFFFFFFFF) == 1 )
          {
            v50 = *(_DWORD **)(v1 + 160);
            if ( v50 )
            {
              v51 = *(_DWORD *)(v1 + 152);
              if ( v51 )
              {
                v52 = *(_QWORD *)(v1 + 160);
                if ( !*(_BYTE *)(v1 + 72) && !v50[29] && v51 > v50[30] )
                {
                  --v50[33];
                  v52 = *(_QWORD *)(v1 + 160);
                }
                --*(_DWORD *)(v52 + 124);
                v50 = *(_DWORD **)(v1 + 160);
              }
              IppDereferenceRoute(v50);
              *(_QWORD *)(v1 + 160) = 0LL;
            }
            v53 = *(_DWORD **)(v1 + 168);
            if ( v53 )
            {
              if ( *v53 == 1634496585 )
              {
                IppDereferenceLocalAddress((__int64)v53);
              }
              else if ( *v53 == 1701736521 )
              {
                IppDereferenceNeighbor((__int64)v53);
              }
              *(_QWORD *)(v1 + 168) = 0LL;
            }
            if ( *(_QWORD *)v1 )
              IppDereferenceLocalAddress(*(_QWORD *)v1);
            v54 = *(void **)(v1 + 176);
            if ( v54 )
              ExFreePoolWithTag(v54, 0x676E7049u);
            FsbFree(v1);
          }
        }
      }
    }
    if ( v33 == 1 )
    {
      v40 = *(_DWORD **)(v1 + 144);
      if ( v40 )
      {
        ++*v40;
      }
      else
      {
        v41 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x77625049u);
        *(_QWORD *)(v1 + 144) = v41;
        if ( !v41 )
        {
          if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE3 & 8) != 0 )
            McTemplateK0z_EtwWriteTransfer(
              &MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_MEMORY_FAILURES,
              v42,
              L"path bandwidth direction (IPNG)");
          v44 = -1073741801;
          if ( v32 == 1 )
          {
            IppRemoveBandwidthListenerUnderLock(v1, v1 + 136);
          }
          else if ( !v32 )
          {
            IppAddBandwidthListenerUnderLock(v1, v1 + 136);
          }
          goto LABEL_51;
        }
        _InterlockedAdd((volatile signed __int32 *)(v1 + 80), 1u);
        *(_DWORD *)(v1 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        v43 = *(_QWORD *)(v1 + 144);
        *(_OWORD *)v43 = 0LL;
        *(_OWORD *)(v43 + 16) = 0LL;
        *(_QWORD *)(v43 + 32) = 0LL;
        **(_DWORD **)(v1 + 144) = 1;
        _InterlockedAdd((volatile signed __int32 *)(v1 + 28), 1u);
      }
      v44 = 0;
LABEL_51:
      KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 128), NewIrql);
LABEL_52:
      v5 = *((_DWORD *)a1 + 4);
      *((_DWORD *)a1 + 20) = v44;
      goto LABEL_11;
    }
    v44 = 0;
    if ( v33 )
      goto LABEL_51;
    v47 = *(_DWORD **)(v1 + 144);
    if ( !v47 )
      goto LABEL_51;
    v46 = (*v47)-- == 1;
    if ( !v46 )
      goto LABEL_51;
    ExFreePoolWithTag(*(PVOID *)(v1 + 144), 0);
    *(_QWORD *)(v1 + 144) = 0LL;
    *(_DWORD *)(v1 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( *(_DWORD *)(v1 + 80) )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 80), 0xFFFFFFFF) == 1 )
      {
        v55 = *(_DWORD **)(v1 + 160);
        if ( v55 )
        {
          v56 = *(_DWORD *)(v1 + 152);
          if ( v56 )
          {
            v57 = *(_QWORD *)(v1 + 160);
            if ( !*(_BYTE *)(v1 + 72) && !v55[29] && v56 > v55[30] )
            {
              --v55[33];
              v57 = *(_QWORD *)(v1 + 160);
            }
            --*(_DWORD *)(v57 + 124);
            v55 = *(_DWORD **)(v1 + 160);
          }
          IppDereferenceRoute(v55);
          *(_QWORD *)(v1 + 160) = 0LL;
        }
        v58 = *(_DWORD **)(v1 + 168);
        if ( v58 )
        {
          if ( *v58 == 1634496585 )
          {
            IppDereferenceLocalAddress((__int64)v58);
          }
          else if ( *v58 == 1701736521 )
          {
            IppDereferenceNeighbor((__int64)v58);
          }
          *(_QWORD *)(v1 + 168) = 0LL;
        }
        if ( *(_QWORD *)v1 )
          IppDereferenceLocalAddress(*(_QWORD *)v1);
        v59 = *(void **)(v1 + 176);
        if ( v59 )
          ExFreePoolWithTag(v59, 0x676E7049u);
        FsbFree(v1);
      }
      goto LABEL_51;
    }
LABEL_107:
    KeBugCheck(0x1Cu);
  }
LABEL_11:
  if ( (v5 & 2) != 0 )
  {
    v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 128));
    v73 = IpNlpSetPathBandwidthInfo(a1 + 3, *(_QWORD *)(v1 + 136), &v71);
    v2 = v73;
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 128), v19);
    if ( v71 )
    {
      if ( !TcpipIsServerSKU )
      {
        v20 = *((_BYTE *)a1 + 40);
        v21 = a1[4];
        v22 = a1[3];
        v23 = *(_QWORD *)(*(_QWORD *)v1 + 8LL);
        memset(&LockHandle, 0, sizeof(LockHandle));
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v23 + 392), &LockHandle);
        while ( *(_DWORD *)(v23 + 400) )
          ;
        *(_QWORD *)(v23 + 984) += (v21 - *(_QWORD *)(v23 + 984)) >> 3;
        if ( *(_QWORD *)(v23 + 976) <= v22 )
        {
          *(_QWORD *)(v23 + 976) = v22;
          *(_BYTE *)(v23 + 992) = v20;
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v2 = v73;
      }
    }
  }
  if ( (a1[2] & 4) != 0 )
  {
    v26 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 128));
    v27 = IpNlpSetPathBandwidthInfo(a1 + 6, *(_QWORD *)(v1 + 144), &v71);
    if ( v2 >= 0 )
      v2 = v27;
    v73 = v2;
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 128), v26);
    if ( v71 && !TcpipIsServerSKU )
    {
      v28 = *((_BYTE *)a1 + 64);
      v29 = a1[7];
      v30 = a1[6];
      v31 = *(_QWORD *)(*(_QWORD *)v1 + 8LL);
      memset(&v68, 0, sizeof(v68));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v31 + 392), &v68);
      while ( *(_DWORD *)(v31 + 400) )
        ;
      *(_QWORD *)(v31 + 960) += (v29 - *(_QWORD *)(v31 + 960)) >> 3;
      if ( *(_QWORD *)(v31 + 952) <= v30 )
      {
        *(_QWORD *)(v31 + 952) = v30;
        *(_BYTE *)(v31 + 968) = v28;
      }
      KeReleaseInStackQueuedSpinLock(&v68);
    }
  }
  v16 = *((_DWORD *)a1 + 4);
  if ( (v16 & 8) != 0 )
  {
    memset(&v69, 0, sizeof(v69));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v65 + 768), &v69);
    v24 = 0;
    if ( *(int *)(v65 + 776) >= 0 )
    {
      v25 = (_DWORD *)(v65 + 832);
      do
      {
        while ( *v25 )
          ;
        ++v24;
        v25 += 16;
      }
      while ( v24 <= *(_DWORD *)(v65 + 776) );
    }
    if ( a1[1] == *(_QWORD *)(v1 + 168) )
      *(_BYTE *)(v1 + 40) |= 0x40u;
    KeReleaseInStackQueuedSpinLock(&v69);
    v16 = *((_DWORD *)a1 + 4);
  }
  if ( (v16 & 0x10) != 0 )
  {
    memset(&v70, 0, sizeof(v70));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v65 + 768), &v70);
    v48 = 0;
    if ( *(int *)(v65 + 776) >= 0 )
    {
      v49 = (_DWORD *)(v65 + 832);
      do
      {
        while ( *v49 )
          ;
        ++v48;
        v49 += 16;
      }
      while ( v48 <= *(_DWORD *)(v65 + 776) );
    }
    if ( a1[1] == *(_QWORD *)(v1 + 168) )
      *(_BYTE *)(v1 + 40) |= 0x80u;
    KeReleaseInStackQueuedSpinLock(&v70);
    v16 = *((_DWORD *)a1 + 4);
  }
  if ( (v16 & 0x40) == 0 )
    return v73;
  v60 = *((_DWORD *)a1 + 25);
  memset(&v66, 0, sizeof(v66));
  if ( v60 )
  {
    if ( v60 != 1 )
      return (unsigned int)-1073741811;
    v61 = 0LL;
    if ( !*(_QWORD *)(v1 + 176) )
      return v73;
    RtlAcquireScalableWriteLock(v65 + 768, &v66);
    if ( *(_QWORD *)(v1 + 176) )
    {
      v61 = *(PVOID *)(v1 + 176);
      *(_QWORD *)(v1 + 176) = 0LL;
    }
    KeReleaseInStackQueuedSpinLock(&v66);
    goto LABEL_141;
  }
  v61 = 0LL;
  v62 = 0;
  if ( *(_QWORD *)(v1 + 176)
    || (v61 = ExAllocatePoolWithTag((POOL_TYPE)512, *((unsigned __int8 *)a1 + 96), 0x676E7049u)) != 0LL )
  {
    RtlAcquireScalableWriteLock(v65 + 768, &v66);
    v64 = *(void **)(v1 + 176);
    if ( v64 )
      goto LABEL_140;
    if ( v61 || (v61 = ExAllocatePoolWithTag((POOL_TYPE)512, *((unsigned __int8 *)a1 + 96), 0x676E7049u)) != 0LL )
    {
      *(_QWORD *)(v1 + 176) = v61;
      v62 = 1;
      v64 = v61;
LABEL_140:
      memmove(v64, (const void *)a1[11], *((unsigned __int8 *)a1 + 96));
      KeReleaseInStackQueuedSpinLock(&v66);
      if ( v62 )
        return v73;
LABEL_141:
      if ( v61 )
        ExFreePoolWithTag(v61, 0x676E7049u);
      return v73;
    }
    KeReleaseInStackQueuedSpinLock(&v66);
  }
  v17 = -1073741801;
  if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE3 & 8) != 0 )
    McTemplateK0z_EtwWriteTransfer(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v63,
      L"fast open cookie (IPNG)");
  return v17;
}
