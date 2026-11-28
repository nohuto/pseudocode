/*
 * XREFs of IppFindAddressOnInterfaceEx @ 0x1C003007C
 * Callers:
 *     IppJoinPath @ 0x1C00415C0 (IppJoinPath.c)
 *     IppFindAddressInScopeEx @ 0x1C0084ED4 (IppFindAddressInScopeEx.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C0098044 (IppValidateSetAllLocalAddressParameters.c)
 *     IppGetAllLocalAddressParameters @ 0x1C0098284 (IppGetAllLocalAddressParameters.c)
 *     IppFindAddressOnInterface @ 0x1C0150B80 (IppFindAddressOnInterface.c)
 *     IppFindMulticastAddressOnNextInterface @ 0x1C0155D34 (IppFindMulticastAddressOnNextInterface.c)
 *     IppConfigureIscsiAddress @ 0x1C0162C68 (IppConfigureIscsiAddress.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C002C198 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C00300EC (IppFindAddressOnInterfaceExUnderLock.c)
 */

__int64 __fastcall IppFindAddressOnInterfaceEx(__int64 a1, __int64 a2)
{
  KIRQL v4; // di
  __int64 AddressOnInterface; // rax
  __int64 v6; // rbx

  v4 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 392));
  AddressOnInterface = IppFindAddressOnInterfaceExUnderLock(a1, a2);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 400));
  v6 = AddressOnInterface;
  KeLowerIrql(v4);
  return v6;
}
