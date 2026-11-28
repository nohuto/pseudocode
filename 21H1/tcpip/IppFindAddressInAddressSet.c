/*
 * XREFs of IppFindAddressInAddressSet @ 0x1C016503C
 * Callers:
 *     IpNlpSetInterfaceProperty @ 0x1C00996A0 (IpNlpSetInterfaceProperty.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0023284 (RtlAcquireReadLock.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C002541C (IppFindAddressInAddressSetUnderLock.c)
 */

__int64 __fastcall IppFindAddressInAddressSet(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 AddressInAddressSetUnderLock; // rax
  __int64 v7; // rbx
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  NewIrql = 0;
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 392), &NewIrql);
  AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock((__int64 *)a1, a2, a3);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 400));
  v7 = AddressInAddressSetUnderLock;
  KeLowerIrql(NewIrql);
  return v7;
}
