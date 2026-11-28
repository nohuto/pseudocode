/*
 * XREFs of USBPORT_HalAllocateCommonBuffer @ 0x1C000A624
 * Callers:
 *     USBPORT_PokeEndpoint @ 0x1C000A060 (USBPORT_PokeEndpoint.c)
 *     USBPORT_OpenEndpoint @ 0x1C000D030 (USBPORT_OpenEndpoint.c)
 *     USBPORT_AllocateControllerCommonBuffers @ 0x1C001B3FC (USBPORT_AllocateControllerCommonBuffers.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 *     _guard_dispatch_icall_nop @ 0x1C00226F0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00229C0 (memset.c)
 */

PHYSICAL_ADDRESS *__fastcall USBPORT_HalAllocateCommonBuffer(__int64 a1, unsigned int a2)
{
  ULONG_PTR v2; // rdi
  unsigned int v3; // ebx
  PHYSICAL_ADDRESS *v5; // rsi
  __int64 v7; // rcx
  unsigned int v8; // eax
  unsigned int v9; // r12d
  unsigned __int64 v10; // r14
  _QWORD **v11; // r15
  KIRQL v12; // r8
  _QWORD *v13; // rax
  PHYSICAL_ADDRESS *PoolWithTag; // rax
  PHYSICAL_ADDRESS *v15; // r14
  __int64 v16; // r9
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // r15
  unsigned __int64 LowPart; // rcx
  void *QuadPart; // rdi
  __int64 v22; // rcx
  __int64 v23; // rdx
  PHYSICAL_ADDRESS v24; // rax
  _QWORD **v26; // rcx
  _QWORD *v27; // rdx
  void *ContiguousNodeMemory; // rax
  PHYSICAL_ADDRESS *v29; // [rsp+80h] [rbp+40h]
  PHYSICAL_ADDRESS PhysicalAddress; // [rsp+90h] [rbp+50h] BYREF
  __int64 v31; // [rsp+98h] [rbp+58h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  v3 = 0;
  PhysicalAddress.QuadPart = 0LL;
  v5 = 0LL;
  v29 = 0LL;
  if ( *(_QWORD *)(v2 + 40) )
  {
    v5 = 0LL;
    v7 = *(_QWORD *)(v2 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v2 + 24)) & *(_DWORD *)(v2 + 32));
    *(_DWORD *)v7 = 1047356257;
    *(_QWORD *)(v7 + 8) = 0LL;
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_QWORD *)(v7 + 24) = a2;
    v2 = *(_QWORD *)(a1 + 64);
  }
  USBPORT_AssertSig(v2);
  v8 = *(_DWORD *)(v2 + 2288);
  v9 = (a2 + 4095) & 0xFFFFF000;
  v10 = -(__int64)(v9 < v8) & 0xFFFFFFFFFFFFFFF8uLL;
  v11 = (_QWORD **)(v2 + (-(__int64)(v9 < v8) & 0xFFFFFFFFFFFFFFF0uLL) + 2256);
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 2296));
  v13 = *v11;
  if ( *v11 != v11 )
  {
    while ( 1 )
    {
      v26 = (_QWORD **)*v13;
      v5 = (PHYSICAL_ADDRESS *)(v13 - 1);
      v29 = (PHYSICAL_ADDRESS *)(v13 - 1);
      if ( v9 <= *((_DWORD *)v13 + 4) )
        break;
      v29 = 0LL;
      v13 = (_QWORD *)*v13;
      v5 = 0LL;
      if ( v26 == v11 )
        goto LABEL_4;
    }
    if ( v26[1] != v13 || (v27 = (_QWORD *)v13[1], (_QWORD *)*v27 != v13) )
      __fastfail(3u);
    *v27 = v26;
    v26[1] = v27;
    --*(_DWORD *)(v10 + v2 + 2280);
  }
LABEL_4:
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 2296), v12);
  if ( v5 )
  {
    LowPart = v5[3].LowPart;
    QuadPart = (void *)v5[6].QuadPart;
    goto LABEL_12;
  }
  v29 = 0LL;
  v5 = 0LL;
  PoolWithTag = (PHYSICAL_ADDRESS *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x40uLL, 0x70627375u);
  v15 = PoolWithTag;
  if ( !PoolWithTag )
    goto LABEL_13;
  memset(PoolWithTag, 0, 0x40uLL);
  v5 = v15;
  v29 = v15;
  if ( *(_DWORD *)(v2 + 2304) )
  {
    ContiguousNodeMemory = (void *)MmAllocateContiguousNodeMemory(v9, 0LL, 0x7FFFFFFFLL, 0x100000000LL, 4, 0x80000000);
    v19 = (__int64)ContiguousNodeMemory;
    if ( !ContiguousNodeMemory )
      goto LABEL_31;
    PhysicalAddress = MmGetPhysicalAddress(ContiguousNodeMemory);
  }
  else
  {
    if ( *(_DWORD *)(v2 + 2120) )
    {
      v17 = *(_QWORD *)(v2 + 2144);
      v31 = 0xFFFFFFFFLL;
      v18 = (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD, PHYSICAL_ADDRESS *, char, unsigned int))(*(_QWORD *)(v17 + 8) + 152LL))(
              v17,
              &v31,
              v9,
              &PhysicalAddress,
              1,
              0x80000000);
    }
    else
    {
      LOBYTE(v16) = 1;
      v18 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, PHYSICAL_ADDRESS *, __int64))(*(_QWORD *)(*(_QWORD *)(v2 + 2128)
                                                                                               + 8LL)
                                                                                   + 16LL))(
              *(_QWORD *)(v2 + 2128),
              v9,
              &PhysicalAddress,
              v16);
    }
    v19 = v18;
  }
  if ( v19 )
  {
    *(_DWORD *)(v2 + 5372) += v9;
    v15->LowPart = 1114533187;
    v15[3].LowPart = v9;
    v15[4].QuadPart = v19;
    v15[5] = PhysicalAddress;
    v15[6].QuadPart = v19 & 0xFFFFFFFFFFFFF000uLL;
    v15[7].LowPart = PhysicalAddress.LowPart & 0xFFFFF000;
    LowPart = v15[3].LowPart;
    QuadPart = (void *)v15[6].QuadPart;
LABEL_12:
    memset(QuadPart, 0, LowPart);
    goto LABEL_13;
  }
LABEL_31:
  ExFreePoolWithTag(v15, 0x70627375u);
  v5 = 0LL;
  v29 = 0LL;
LABEL_13:
  v22 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v22 + 40) )
  {
    v5 = v29;
    v23 = *(_QWORD *)(v22 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32));
    *(_DWORD *)v23 = 1013801825;
    if ( v29 )
      v24 = v29[6];
    else
      v24.QuadPart = 0LL;
    *(PHYSICAL_ADDRESS *)(v23 + 8) = v24;
    if ( v29 )
      v3 = v29[7].LowPart;
    *(_QWORD *)(v23 + 16) = v3;
    *(_QWORD *)(v23 + 24) = v29;
  }
  return v5;
}
