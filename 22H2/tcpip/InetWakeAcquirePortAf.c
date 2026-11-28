/*
 * XREFs of InetWakeAcquirePortAf @ 0x1C01B8AF8
 * Callers:
 *     InetWakeAcquirePort @ 0x1C01B8A68 (InetWakeAcquirePort.c)
 * Callees:
 *     InetSetInterfacePropertyAf @ 0x1C00A34AC (InetSetInterfacePropertyAf.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     InetWakeLookupPort @ 0x1C01B8FE0 (InetWakeLookupPort.c)
 *     IsPortWithinRange @ 0x1C01B91F4 (IsPortWithinRange.c)
 *     McTemplateK0qhqqq_EtwWriteTransfer @ 0x1C01B9228 (McTemplateK0qhqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall InetWakeAcquirePortAf(unsigned __int16 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // edi
  int v6; // r12d
  __int64 v10; // rax
  int v11; // esi
  _QWORD *PoolWithTag; // rax
  _QWORD *v13; // rbx
  _QWORD *v14; // rax
  __int64 v15; // rcx
  int v16; // r10d
  KIRQL v17; // al
  bool v18; // zf
  __int64 v19; // rcx
  _QWORD *v20; // rax
  int v21; // edx
  int v22; // r8d
  __int64 v23; // rax
  _QWORD *v24; // rcx
  int v25; // ecx
  KIRQL NewIrql; // [rsp+40h] [rbp-148h]
  _DWORD v28[56]; // [rsp+50h] [rbp-138h] BYREF

  LOBYTE(v5) = 0;
  v6 = 0;
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a4);
  v10 = InetWakeLookupPort(a1, a2, a3, a4);
  if ( v10 )
  {
    ++*(_DWORD *)(v10 + 16);
    v11 = 0;
LABEL_18:
    KeReleaseSpinLock((PKSPIN_LOCK)a4, NewIrql);
    goto LABEL_19;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x50576E49u);
  v13 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v11 = 3;
    v6 = -1073741801;
    goto LABEL_18;
  }
  *(_OWORD *)PoolWithTag = 0LL;
  *((_OWORD *)PoolWithTag + 1) = 0LL;
  *((_OWORD *)PoolWithTag + 2) = 0LL;
  *((_DWORD *)PoolWithTag + 4) = 1;
  *((_WORD *)PoolWithTag + 12) = a1;
  PoolWithTag[4] = a2;
  PoolWithTag[5] = a3;
  v14 = (_QWORD *)(a4 + 16);
  v15 = *(_QWORD *)(a4 + 16);
  if ( *(_QWORD *)(v15 + 8) != a4 + 16 )
LABEL_28:
    __fastfail(3u);
  *v13 = v15;
  v13[1] = v14;
  *(_QWORD *)(v15 + 8) = v13;
  *v14 = v13;
  if ( (unsigned __int8)IsPortWithinRange(a1, a4 + 32) )
  {
    v11 = v16;
    goto LABEL_18;
  }
  *((_DWORD *)v13 + 4) += v16;
  KeReleaseSpinLock((PKSPIN_LOCK)a4, NewIrql);
  memset(v28, 0, 0xD8uLL);
  v28[10] = *(_DWORD *)(a4 + 8);
  v28[50] = 3;
  LOWORD(v28[9]) = a1;
  v6 = InetSetInterfacePropertyAf(a2, a3, 0, 18, 0, (__int64)v28, 216);
  v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a4);
  v18 = (*((_DWORD *)v13 + 4))-- == 1;
  NewIrql = v17;
  if ( !v18 )
  {
    if ( v6 >= 0 )
    {
      v11 = 2;
      *((_DWORD *)v13 + 5) = v28[52];
      goto LABEL_18;
    }
LABEL_13:
    v23 = *v13;
    v11 = 4;
    if ( *(_QWORD **)(*v13 + 8LL) == v13 )
    {
      v24 = (_QWORD *)v13[1];
      if ( (_QWORD *)*v24 == v13 )
      {
        *v24 = v23;
        *(_QWORD *)(v23 + 8) = v24;
        ExFreePoolWithTag(v13, 0);
        goto LABEL_18;
      }
    }
    goto LABEL_28;
  }
  if ( v6 < 0 )
    goto LABEL_13;
  KeReleaseSpinLock((PKSPIN_LOCK)a4, v17);
  InetSetInterfacePropertyAf(a2, a3, 0, 19, 0, (__int64)v28, 216);
  v19 = *v13;
  if ( *(_QWORD **)(*v13 + 8LL) != v13 )
    goto LABEL_28;
  v20 = (_QWORD *)v13[1];
  if ( (_QWORD *)*v20 != v13 )
    goto LABEL_28;
  *v20 = v19;
  *(_QWORD *)(v19 + 8) = v20;
  ExFreePoolWithTag(v13, 0);
  v11 = 2;
LABEL_19:
  if ( dword_1C01FED64 == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
  {
    if ( a3 )
      v25 = **(_DWORD **)a3;
    else
      LOBYTE(v25) = 0;
    if ( a3 )
      v5 = *(_DWORD *)(a3 + 8);
    McTemplateK0qhqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      v21,
      v22,
      v11,
      __ROR2__(a1, 8),
      *(_WORD *)(a2 + 24),
      v5,
      v25);
  }
  return (unsigned int)v6;
}
