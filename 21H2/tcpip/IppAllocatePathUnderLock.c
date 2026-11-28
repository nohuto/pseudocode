/*
 * XREFs of IppAllocatePathUnderLock @ 0x1C0042F58
 * Callers:
 *     IppFindOrCreatePath @ 0x1C0051410 (IppFindOrCreatePath.c)
 * Callees:
 *     IppSetRouteInPath @ 0x1C0043360 (IppSetRouteInPath.c)
 *     CarAcquireCacheAwareReference @ 0x1C00860E8 (CarAcquireCacheAwareReference.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C0087298 (IppTimerUpdateNextExpirationTick.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C008752C (IppGetInterfaceScopeZoneInline.c)
 *     RngGetBufferRngPoolUnderLock @ 0x1C0088124 (RngGetBufferRngPoolUnderLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00AA780 (memmove.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAF94 (McTemplateK0z_EtwWriteTransfer.c)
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
  char v22; // al
  int InterfaceScopeZoneInline; // eax
  __int64 v24; // r10
  int v25; // r8d
  int v26; // r11d
  unsigned __int64 v27; // kr08_8
  __int64 v28; // rdx
  unsigned __int64 v29; // rsi
  int v30; // ecx
  __int64 v31; // rdi
  __int64 v32; // rdx
  __int64 v33; // rdx
  char *v34; // r13
  unsigned int v35; // eax
  __int64 v36; // rbx
  __int64 v37; // rax
  unsigned int v38; // eax
  int v39; // ebx
  unsigned int v40; // eax
  unsigned int v41; // ecx
  unsigned int v42; // edx
  int v43; // eax
  __int64 v44; // rdx
  unsigned int v46; // edi
  int v47; // esi
  int v48; // eax
  unsigned int v49; // edi
  int v50; // esi
  int v51; // eax
  int v52; // ecx
  __int16 v53; // [rsp+30h] [rbp-58h] BYREF
  __int16 v54; // [rsp+38h] [rbp-50h] BYREF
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
    v53 = 0;
    *((_QWORD *)v13 + 2) = v13 + 192;
    v54 = 0;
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
      v46 = 4;
      if ( (_WORD)v19 != 2 )
        v46 = 16;
      v47 = RtlComputeToeplitzHash(&IpRssToeplitzHashContext, v18, v46, v46);
      v48 = RtlComputeToeplitzHash(&IpRssToeplitzHashContext, a3, v46, 0LL);
      v49 = 2 * v46;
      v50 = RtlComputeToeplitzHash(&IpRssToeplitzHashContext, &v53, 2LL, v49) ^ v48 ^ v47;
      v51 = RtlComputeToeplitzHash(&IpRssToeplitzHashContext, &v54, 2LL, v49 + 2);
      v8 = a4;
      v20 = v50 ^ v51;
    }
    *((_DWORD *)v13 + 3) = v20;
    memmove(*((void **)v13 + 2), a3, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL));
    v21 = *(_QWORD *)(v8 + 8);
    v22 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)v21 + 40LL) + 160LL))(*((_QWORD *)v13 + 2));
    InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(v21, v22 & 0xF);
    v24 = a5;
    *((_DWORD *)v13 + 10) = a2;
    *((_DWORD *)v13 + 2) = v25 | InterfaceScopeZoneInline & 0xFFFFFFF;
    v26 = 1701736521;
    v27 = MEMORY[0xFFFFF78000000008];
    *((_QWORD *)v13 + 21) = a5;
    v28 = (v27 / 0x2710 * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v29 = (v28 + ((v27 / 0x2710 - v28) >> 1)) >> 8;
    *((_DWORD *)v13 + 22) = v29 - 2;
    if ( *(_DWORD *)a5 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(a5 + 32), 1LL);
    }
    else if ( *(_DWORD *)a5 == 1701736521 )
    {
      _InterlockedAdd((volatile signed __int32 *)(a5 + 4), 1u);
    }
    if ( *(_DWORD *)v24 == v26 )
      v30 = *(_DWORD *)(*(_QWORD *)(v24 + 16) + 84LL);
    else
      v30 = *(_BYTE *)(*(_QWORD *)(a1 + 40) + 19719LL) != 0 ? 0xFFFF : 1500;
    *((_DWORD *)v13 + 23) = v30;
    *((_DWORD *)v13 + 24) = 0;
    *((_DWORD *)v13 + 6) = a7;
    *((_DWORD *)v13 + 8) = v29 - 1;
    *((_DWORD *)v13 + 7) = 1;
    KeInitializeSpinLock((PKSPIN_LOCK)v13 + 16);
    KeInitializeSpinLock((PKSPIN_LOCK)v13 + 13);
    v13[72] = 1;
    v31 = *(_QWORD *)(a1 + 40) + 23048LL;
    SpinLock = (PKSPIN_LOCK)(*(_QWORD *)(a1 + 40) + 23064LL);
    NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v31 + 16));
    if ( !TcpipGlobalDisableRandomFlowLabel && *(char **)(a1 + 40) == Ipv6Global )
      RngGetBufferRngPoolUnderLock(v31, v32, v13 + 184);
    v33 = *(unsigned int *)(v31 + 8);
    v34 = v13 + 100;
    do
    {
      v35 = v14;
      if ( v14 >= *(_DWORD *)(v31 + 12) - (int)v33 )
        v35 = *(_DWORD *)(v31 + 12) - v33;
      v36 = v35;
      memmove(v34, (const void *)(*(_QWORD *)v31 + v33), v35);
      v14 -= v36;
      v37 = *(unsigned int *)(v31 + 12);
      v33 = (unsigned int)(v36 + *(_DWORD *)(v31 + 8));
      v34 += v36;
      *(_DWORD *)(v31 + 8) = v33;
      if ( (_DWORD)v33 == (_DWORD)v37 )
      {
        SystemPrng(*(_QWORD *)v31, v37);
        *(_DWORD *)(v31 + 8) = 0;
        v33 = 0LL;
      }
    }
    while ( v14 );
    KeReleaseSpinLock(SpinLock, NewIrql);
    if ( a6 )
      _InterlockedAdd((volatile signed __int32 *)(a6 + 32), 1u);
    IppSetRouteInPath(v13);
    v38 = RtlCompute37Hash(
            (unsigned int)g_37HashSeed,
            *((_QWORD *)v13 + 2),
            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL));
    RtlInsertEntryHashTable(
      (PRTL_DYNAMIC_HASH_TABLE)(a1 + 1168),
      (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v13 + 2,
      v38 | 0x80000000LL,
      0LL);
    v39 = 8;
    if ( *(_DWORD *)(a1 + 1188) > (unsigned int)(4 * *(_DWORD *)(a1 + 1192)) )
    {
      do
      {
        if ( !RtlExpandHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1168)) )
          break;
        --v39;
        if ( *(_DWORD *)(a1 + 1188) <= (unsigned int)(4 * *(_DWORD *)(a1 + 1192)) )
          break;
      }
      while ( v39 );
    }
    if ( *(_DWORD *)(a1 + 1104) == (_DWORD)v29 )
    {
      v40 = ++*(_DWORD *)(a1 + 1108);
    }
    else
    {
      *(_DWORD *)(a1 + 1108) = 1;
      v40 = 1;
      *(_DWORD *)(a1 + 1104) = v29;
    }
    v41 = *(_DWORD *)(a1 + 1188);
    if ( v40 >= 0x1388 )
      *(_DWORD *)(a1 + 1124) |= 1u;
    v42 = *(_DWORD *)(a1 + 1100);
    if ( v41 >= 2 * v42 || (*(_DWORD *)(a1 + 1124) & 1) != 0 )
      v43 = 2;
    else
      v43 = v41 >= v42;
    if ( *(_DWORD *)(a1 + 1196) || v43 == 2 )
    {
      v44 = (unsigned int)(v29 + 1);
      if ( (_DWORD)v29 == -1 )
        v44 = 1LL;
    }
    else if ( v43 == 1 )
    {
      v44 = (unsigned int)(v29 + 60);
      if ( (_DWORD)v29 != -60 )
        goto LABEL_54;
      v44 = 1LL;
    }
    else
    {
      v44 = 0LL;
    }
    if ( !(_DWORD)v44 )
      return v13;
LABEL_54:
    v52 = *(_DWORD *)(a1 + 1088);
    if ( !v52 || (int)v44 - v52 < 0 )
    {
      *(_DWORD *)(a1 + 1088) = v44;
      IppTimerUpdateNextExpirationTick((unsigned int)v29, v44);
    }
    return v13;
  }
  if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE3 & 8) != 0 )
    McTemplateK0z_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v12, L"path (IPNG)");
  return 0LL;
}
