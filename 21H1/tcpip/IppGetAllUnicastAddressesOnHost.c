/*
 * XREFs of IppGetAllUnicastAddressesOnHost @ 0x1C0097F98
 * Callers:
 *     IppCreateSortedAddressPairsEx @ 0x1C0096DD4 (IppCreateSortedAddressPairsEx.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0023284 (RtlAcquireReadLock.c)
 *     IppDereferenceInterface @ 0x1C00281CC (IppDereferenceInterface.c)
 *     CarAcquireCacheAwareReference @ 0x1C007C598 (CarAcquireCacheAwareReference.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C008CAD4 (IppEnumerateAdaptiveTableEntry.c)
 *     IppFreeFlatAddressSet @ 0x1C0097DB4 (IppFreeFlatAddressSet.c)
 *     IppGetNextInterfaceOnCompartment @ 0x1C0098164 (IppGetNextInterfaceOnCompartment.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAFD4 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppGetAllUnicastAddressesOnHost(__int64 a1, __int64 a2, _QWORD *a3, _DWORD *a4)
{
  unsigned int v4; // esi
  __int64 v5; // rbp
  int v8; // r15d
  __int64 NextInterfaceOnCompartment; // rdi
  _QWORD *v10; // rbx
  __int64 v11; // rax
  SIZE_T v12; // r12
  _QWORD *PoolWithTag; // rax
  _QWORD *v14; // rax
  void **v15; // rax
  void **v16; // r10
  __int64 v17; // r10
  __int64 v19; // r8
  KIRQL NewIrql[8]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v21; // [rsp+28h] [rbp-80h] BYREF
  _DWORD *v22; // [rsp+30h] [rbp-78h]
  _OWORD v23[2]; // [rsp+38h] [rbp-70h] BYREF

  v4 = 0;
  v22 = a4;
  NewIrql[0] = 0;
  v5 = a2;
  a3[1] = a3;
  if ( !a2 )
    v5 = a1;
  *a3 = a3;
  v8 = 0;
  while ( 1 )
  {
    NextInterfaceOnCompartment = IppGetNextInterfaceOnCompartment(v5, 0LL);
    if ( NextInterfaceOnCompartment )
      break;
LABEL_17:
    if ( v5 == a1 )
    {
      *v22 = v8;
      return v4;
    }
    v5 = a1;
  }
  while ( 1 )
  {
    memset(v23, 0, sizeof(v23));
    v10 = 0LL;
    v21 = *(_QWORD *)(NextInterfaceOnCompartment + 16);
    RtlAcquireReadLock((volatile signed __int32 *)(NextInterfaceOnCompartment + 392), NewIrql);
    v11 = *(unsigned int *)(NextInterfaceOnCompartment + 600);
    if ( (_DWORD)v11 )
      break;
LABEL_14:
    _InterlockedDecrement((volatile signed __int32 *)(NextInterfaceOnCompartment + 400));
    KeLowerIrql(NewIrql[0]);
    IppDereferenceInterface((PVOID)NextInterfaceOnCompartment);
    NextInterfaceOnCompartment = IppGetNextInterfaceOnCompartment(v5, &v21);
    if ( v10 )
      qsort(v10 + 3, *((unsigned int *)v10 + 4), 8uLL, QSortLocalAddrCompProc);
    if ( !NextInterfaceOnCompartment )
      goto LABEL_17;
  }
  v12 = 8 * v11 + 24;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v12, 0x73617049u);
  v10 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, v12);
    v14 = (_QWORD *)a3[1];
    if ( (_QWORD *)*v14 != a3 )
      __fastfail(3u);
    *v10 = a3;
    v10[1] = v14;
    *v14 = v10;
    a3[1] = v10;
    while ( 1 )
    {
      v15 = IppEnumerateAdaptiveTableEntry((void **)(NextInterfaceOnCompartment + 608), (ULONG *)v23);
      if ( !v15 )
        break;
      v16 = v15 - 9;
      if ( *((int *)v15 + 8) >= 3 && ((_BYTE)v16[7] & 1) == 0 )
      {
        CarAcquireCacheAwareReference((__int64)v16[4], 1);
        v10[(unsigned int)(*((_DWORD *)v10 + 4))++ + 3] = v17;
      }
    }
    v8 += *((_DWORD *)v10 + 4);
    goto LABEL_14;
  }
  _InterlockedDecrement((volatile signed __int32 *)(NextInterfaceOnCompartment + 400));
  v4 = -1073741670;
  KeLowerIrql(NewIrql[0]);
  IppDereferenceInterface((PVOID)NextInterfaceOnCompartment);
  if ( dword_1C01FECA4 == 1 && (byte_1C0206C43 & 8) != 0 )
    McTemplateK0z_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v19, L"NLA set (IPNG)");
  IppFreeFlatAddressSet(a3);
  return v4;
}
