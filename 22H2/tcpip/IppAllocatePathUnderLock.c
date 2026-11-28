/*
 * XREFs of IppAllocatePathUnderLock @ 0x1C003214C
 * Callers:
 *     IppFindOrCreatePath @ 0x1C0040600 (IppFindOrCreatePath.c)
 * Callees:
 *     IppSetRouteInPath @ 0x1C0032554 (IppSetRouteInPath.c)
 *     CarAcquireCacheAwareReference @ 0x1C0084BC8 (CarAcquireCacheAwareReference.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C008610C (IppTimerUpdateNextExpirationTick.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C00863A0 (IppGetInterfaceScopeZoneInline.c)
 *     RngGetBufferRngPoolUnderLock @ 0x1C0086C4C (RngGetBufferRngPoolUnderLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00A6EC0 (memmove.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00F9874 (McTemplateK0z_EtwWriteTransfer.c)
 */

char *__fastcall IppAllocatePathUnderLock(
        __int64 a1,
        int a2,
        const void *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7)
{
  __int64 v8; // rdi
  char *v11; // rax
  __int64 v12; // r8
  char *v13; // r14
  unsigned int v14; // r12d
  unsigned __int64 v15; // kr00_8
  __int64 v16; // rdx
  bool v17; // zf
  __int64 v18; // rdx
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rdi
  int v22; // eax
  __int64 v23; // r9
  int InterfaceScopeZoneInline; // eax
  __int64 v25; // r10
  int v26; // r8d
  int v27; // r11d
  unsigned __int64 v28; // kr08_8
  __int64 v29; // rdx
  unsigned __int64 v30; // rsi
  int v31; // ecx
  __int64 v32; // rdi
  __int64 v33; // rdx
  __int64 v34; // rdx
  char *v35; // r13
  unsigned int v36; // eax
  __int64 v37; // rbx
  __int64 v38; // rax
  unsigned int v39; // eax
  int v40; // ebx
  unsigned int v41; // eax
  unsigned int v42; // ecx
  unsigned int v43; // edx
  int v44; // eax
  __int64 v45; // rdx
  unsigned int v47; // edi
  int v48; // esi
  int v49; // eax
  unsigned int v50; // edi
  int v51; // esi
  int v52; // eax
  int v53; // ecx
  __int16 v54; // [rsp+30h] [rbp-58h] BYREF
  __int16 v55; // [rsp+38h] [rbp-50h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+40h] [rbp-48h]
  KIRQL NewIrql; // [rsp+90h] [rbp+8h]

  v8 = a4;
  v11 = (char *)FsbAllocate(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 20200LL));
  v13 = v11;
  if ( v11 )
  {
    memset(v11, 0, 0xC0uLL);
    *((_DWORD *)v13 + 20) = 1;
    _InterlockedAdd((volatile signed __int32 *)v13 + 20, 1u);
    v14 = 4;
    v15 = MEMORY[0xFFFFF78000000008];
    *((_DWORD *)v13 + 19) = 1634758729;
    *(_QWORD *)v13 = v8;
    v16 = (v15 / 0x2710 * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v54 = 0;
    *((_QWORD *)v13 + 2) = v13 + 192;
    v55 = 0;
    v17 = IpRssUseLocalHashContext == 0;
    *((_DWORD *)v13 + 21) = (v16 + ((v15 / 0x2710 - v16) >> 1)) >> 8;
    v18 = **(_QWORD **)(v8 + 16);
    v19 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 40) + 28LL);
    if ( v17 )
    {
      v20 = (*(__int64 (__fastcall **)(__int64, __int64, const void *, _QWORD, _WORD))IpRssHash)(v19, v18, a3, 0LL, 0);
    }
    else
    {
      v47 = 4;
      if ( (_WORD)v19 != 2 )
        v47 = 16;
      v48 = RtlComputeToeplitzHash(&IpRssToeplitzHashContext, v18, v47, v47);
      v49 = RtlComputeToeplitzHash(&IpRssToeplitzHashContext, a3, v47, 0LL);
      v50 = 2 * v47;
      v51 = RtlComputeToeplitzHash(&IpRssToeplitzHashContext, &v54, 2LL, v50) ^ v49 ^ v48;
      v52 = RtlComputeToeplitzHash(&IpRssToeplitzHashContext, &v55, 2LL, v50 + 2);
      v8 = a4;
      v20 = v51 ^ v52;
    }
    *((_DWORD *)v13 + 3) = v20;
    memmove(*((void **)v13 + 2), a3, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL));
    v21 = *(_QWORD *)(v8 + 8);
    v22 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)v21 + 40LL) + 160LL))(*((_QWORD *)v13 + 2));
    InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(v21, v22 & 0xF, (unsigned int)(v22 << 28), v23);
    v25 = a5;
    *((_DWORD *)v13 + 10) = a2;
    *((_DWORD *)v13 + 2) = v26 | InterfaceScopeZoneInline & 0xFFFFFFF;
    v27 = 1701736521;
    v28 = MEMORY[0xFFFFF78000000008];
    *((_QWORD *)v13 + 21) = a5;
    v29 = (v28 / 0x2710 * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v30 = (v29 + ((v28 / 0x2710 - v29) >> 1)) >> 8;
    *((_DWORD *)v13 + 22) = v30 - 2;
    if ( *(_DWORD *)a5 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(a5 + 32), 1LL);
    }
    else if ( *(_DWORD *)a5 == 1701736521 )
    {
      _InterlockedAdd((volatile signed __int32 *)(a5 + 4), 1u);
    }
    if ( *(_DWORD *)v25 == v27 )
      v31 = *(_DWORD *)(*(_QWORD *)(v25 + 16) + 84LL);
    else
      v31 = *(_BYTE *)(*(_QWORD *)(a1 + 40) + 19719LL) != 0 ? 0xFFFF : 1500;
    *((_DWORD *)v13 + 23) = v31;
    *((_DWORD *)v13 + 24) = 0;
    *((_DWORD *)v13 + 6) = a7;
    *((_DWORD *)v13 + 8) = v30 - 1;
    *((_DWORD *)v13 + 7) = 1;
    KeInitializeSpinLock((PKSPIN_LOCK)v13 + 16);
    KeInitializeSpinLock((PKSPIN_LOCK)v13 + 13);
    v13[72] = 1;
    v32 = *(_QWORD *)(a1 + 40) + 23048LL;
    SpinLock = (PKSPIN_LOCK)(*(_QWORD *)(a1 + 40) + 23064LL);
    NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v32 + 16));
    if ( !TcpipGlobalDisableRandomFlowLabel && *(char **)(a1 + 40) == &Ipv6Global )
      RngGetBufferRngPoolUnderLock(v32, v33, v13 + 184);
    v34 = *(unsigned int *)(v32 + 8);
    v35 = v13 + 100;
    do
    {
      v36 = v14;
      if ( v14 >= *(_DWORD *)(v32 + 12) - (int)v34 )
        v36 = *(_DWORD *)(v32 + 12) - v34;
      v37 = v36;
      memmove(v35, (const void *)(*(_QWORD *)v32 + v34), v36);
      v14 -= v37;
      v38 = *(unsigned int *)(v32 + 12);
      v34 = (unsigned int)(v37 + *(_DWORD *)(v32 + 8));
      v35 += v37;
      *(_DWORD *)(v32 + 8) = v34;
      if ( (_DWORD)v34 == (_DWORD)v38 )
      {
        SystemPrng(*(_QWORD *)v32, v38);
        *(_DWORD *)(v32 + 8) = 0;
        v34 = 0LL;
      }
    }
    while ( v14 );
    KeReleaseSpinLock(SpinLock, NewIrql);
    if ( a6 )
      _InterlockedAdd((volatile signed __int32 *)(a6 + 32), 1u);
    IppSetRouteInPath(v13);
    v39 = RtlCompute37Hash(
            (unsigned int)g_37HashSeed,
            *((_QWORD *)v13 + 2),
            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL));
    RtlInsertEntryHashTable(
      (PRTL_DYNAMIC_HASH_TABLE)(a1 + 1168),
      (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v13 + 2,
      v39 | 0x80000000LL,
      0LL);
    v40 = 8;
    if ( *(_DWORD *)(a1 + 1188) > (unsigned int)(4 * *(_DWORD *)(a1 + 1192)) )
    {
      do
      {
        if ( !RtlExpandHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1168)) )
          break;
        --v40;
        if ( *(_DWORD *)(a1 + 1188) <= (unsigned int)(4 * *(_DWORD *)(a1 + 1192)) )
          break;
      }
      while ( v40 );
    }
    if ( *(_DWORD *)(a1 + 1104) == (_DWORD)v30 )
    {
      v41 = ++*(_DWORD *)(a1 + 1108);
    }
    else
    {
      *(_DWORD *)(a1 + 1108) = 1;
      v41 = 1;
      *(_DWORD *)(a1 + 1104) = v30;
    }
    v42 = *(_DWORD *)(a1 + 1188);
    if ( v41 >= 0x1388 )
      *(_DWORD *)(a1 + 1124) |= 1u;
    v43 = *(_DWORD *)(a1 + 1100);
    if ( v42 >= 2 * v43 || (*(_DWORD *)(a1 + 1124) & 1) != 0 )
      v44 = 2;
    else
      v44 = v42 >= v43;
    if ( *(_DWORD *)(a1 + 1196) || v44 == 2 )
    {
      v45 = (unsigned int)(v30 + 1);
      if ( (_DWORD)v30 == -1 )
        v45 = 1LL;
    }
    else if ( v44 == 1 )
    {
      v45 = (unsigned int)(v30 + 60);
      if ( (_DWORD)v30 != -60 )
        goto LABEL_54;
      v45 = 1LL;
    }
    else
    {
      v45 = 0LL;
    }
    if ( !(_DWORD)v45 )
      return v13;
LABEL_54:
    v53 = *(_DWORD *)(a1 + 1088);
    if ( !v53 || (int)v45 - v53 < 0 )
    {
      *(_DWORD *)(a1 + 1088) = v45;
      IppTimerUpdateNextExpirationTick((unsigned int)v30, v45);
    }
    return v13;
  }
  if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
    McTemplateK0z_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v12, L"path (IPNG)");
  return 0LL;
}
