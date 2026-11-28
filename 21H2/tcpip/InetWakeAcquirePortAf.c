/*
 * XREFs of InetWakeAcquirePortAf @ 0x1C01BA87C
 * Callers:
 *     InetWakeAcquirePort @ 0x1C01BA7EC (InetWakeAcquirePort.c)
 * Callees:
 *     InetSetInterfacePropertyAf @ 0x1C00A552C (InetSetInterfacePropertyAf.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     InetWakeRemovePortEntryIfPresent @ 0x1C00AA34C (InetWakeRemovePortEntryIfPresent.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     InetWakeLookupPort @ 0x1C01BAD2C (InetWakeLookupPort.c)
 *     IsPortWithinRange @ 0x1C01BAF28 (IsPortWithinRange.c)
 *     McTemplateK0qhqqq_EtwWriteTransfer @ 0x1C01BAF5C (McTemplateK0qhqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall InetWakeAcquirePortAf(unsigned __int16 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // ebx
  int v6; // r12d
  __int64 v10; // rax
  int v11; // esi
  _QWORD *PoolWithTag; // rax
  _QWORD *v13; // rdi
  _QWORD *v14; // rax
  __int64 v15; // rcx
  int v16; // r10d
  KIRQL v17; // al
  int v18; // edx
  int v19; // r8d
  int v20; // ecx
  KIRQL NewIrql; // [rsp+40h] [rbp-148h]
  _DWORD v23[56]; // [rsp+50h] [rbp-138h] BYREF

  LOBYTE(v5) = 0;
  v6 = 0;
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a4);
  v10 = InetWakeLookupPort(a1, a2, a3, a4);
  if ( v10 )
  {
    ++*(_DWORD *)(v10 + 16);
    v11 = 0;
LABEL_15:
    KeReleaseSpinLock((PKSPIN_LOCK)a4, NewIrql);
    goto LABEL_16;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x50576E49u);
  v13 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v11 = 3;
    v6 = -1073741801;
    goto LABEL_15;
  }
  *PoolWithTag = 0LL;
  PoolWithTag[1] = 0LL;
  *(_QWORD *)((char *)PoolWithTag + 20) = 0LL;
  *((_WORD *)PoolWithTag + 15) = 0;
  *((_DWORD *)PoolWithTag + 4) = 1;
  *((_WORD *)PoolWithTag + 14) = a1;
  PoolWithTag[4] = a2;
  PoolWithTag[5] = a3;
  v14 = (_QWORD *)(a4 + 16);
  v15 = *(_QWORD *)(a4 + 16);
  if ( *(_QWORD *)(v15 + 8) != a4 + 16 )
    __fastfail(3u);
  *v13 = v15;
  v13[1] = v14;
  *(_QWORD *)(v15 + 8) = v13;
  *v14 = v13;
  if ( (unsigned __int8)IsPortWithinRange(a1, a4 + 32) )
  {
    v11 = v16;
    goto LABEL_15;
  }
  *((_DWORD *)v13 + 5) = v16;
  KeReleaseSpinLock((PKSPIN_LOCK)a4, NewIrql);
  memset(v23, 0, 0xD8uLL);
  v23[10] = *(_DWORD *)(a4 + 8);
  v23[50] = 3;
  LOWORD(v23[9]) = a1;
  v6 = InetSetInterfacePropertyAf(a2, a3, 0, 18, 0, (__int64)v23, 216);
  v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a4);
  NewIrql = v17;
  *((_DWORD *)v13 + 5) = 0;
  if ( *((_DWORD *)v13 + 4) )
  {
    if ( v6 >= 0 )
    {
      v11 = 2;
      *((_DWORD *)v13 + 6) = v23[52];
      goto LABEL_15;
    }
    goto LABEL_12;
  }
  if ( v6 < 0 )
  {
LABEL_12:
    v11 = 4;
    InetWakeRemovePortEntryIfPresent(v13);
    ExFreePoolWithTag(v13, 0);
    goto LABEL_15;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)a4, v17);
  InetSetInterfacePropertyAf(a2, a3, 0, 19, 0, (__int64)v23, 216);
  ExFreePoolWithTag(v13, 0);
  v11 = 2;
LABEL_16:
  if ( dword_1C01FFDA4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
  {
    if ( a3 )
      v20 = **(_DWORD **)a3;
    else
      LOBYTE(v20) = 0;
    if ( a3 )
      v5 = *(_DWORD *)(a3 + 8);
    McTemplateK0qhqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      v18,
      v19,
      v11,
      __ROR2__(a1, 8),
      *(_WORD *)(a2 + 24),
      v5,
      v20);
  }
  return (unsigned int)v6;
}
