/*
 * XREFs of IppFindAddressOnInterfaceEx @ 0x1C002E26C
 * Callers:
 *     IppJoinPath @ 0x1C003D3E0 (IppJoinPath.c)
 *     IppFindAddressInScopeEx @ 0x1C007C78C (IppFindAddressInScopeEx.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C008E7D4 (IppValidateSetAllLocalAddressParameters.c)
 *     IppGetAllLocalAddressParameters @ 0x1C008EA14 (IppGetAllLocalAddressParameters.c)
 *     IppFindAddressOnInterface @ 0x1C0152648 (IppFindAddressOnInterface.c)
 *     IppFindMulticastAddressOnNextInterface @ 0x1C0157794 (IppFindMulticastAddressOnNextInterface.c)
 *     IppConfigureIscsiAddress @ 0x1C0164648 (IppConfigureIscsiAddress.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C002A388 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C002E2DC (IppFindAddressOnInterfaceExUnderLock.c)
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
