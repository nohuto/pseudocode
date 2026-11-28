/*
 * XREFs of IppFindInterfaceByAddress @ 0x1C0152420
 * Callers:
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C0055328 (IppParseAncillaryDataForSourceAndInterface.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0030704 (IppDereferenceLocalAddress.c)
 *     RtlAcquireReadLock @ 0x1C00358F0 (RtlAcquireReadLock.c)
 *     IppFindAddressOnInterface @ 0x1C01523F0 (IppFindAddressOnInterface.c)
 */

volatile signed __int32 *__fastcall IppFindInterfaceByAddress(__int64 a1, __int64 a2)
{
  _QWORD *i; // rdi
  volatile signed __int32 *v5; // rbx
  __int64 AddressOnInterface; // rax
  KIRQL NewIrql; // [rsp+40h] [rbp+8h] BYREF

  NewIrql = 0;
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 144), &NewIrql);
  for ( i = *(_QWORD **)(a1 + 160); ; i = (_QWORD *)*i )
  {
    if ( i == (_QWORD *)(a1 + 160) )
    {
      v5 = 0LL;
      goto LABEL_6;
    }
    v5 = (volatile signed __int32 *)(i - 22);
    AddressOnInterface = IppFindAddressOnInterface((__int64)(i - 22), a2);
    if ( AddressOnInterface )
      break;
  }
  _InterlockedIncrement(v5 + 38);
  IppDereferenceLocalAddress(AddressOnInterface);
LABEL_6:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 152));
  KeLowerIrql(NewIrql);
  return v5;
}
