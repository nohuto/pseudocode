/*
 * XREFs of IppFindAddressOnInterfaceEx @ 0x1C0037FC4
 * Callers:
 *     IppFindAddressInScopeEx @ 0x1C0037EA4 (IppFindAddressInScopeEx.c)
 *     IppJoinPath @ 0x1C00523D0 (IppJoinPath.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C0099EF4 (IppValidateSetAllLocalAddressParameters.c)
 *     IppGetAllLocalAddressParameters @ 0x1C009A134 (IppGetAllLocalAddressParameters.c)
 *     IppFindAddressOnInterface @ 0x1C01523F0 (IppFindAddressOnInterface.c)
 *     IppFindMulticastAddressOnNextInterface @ 0x1C01575A4 (IppFindMulticastAddressOnNextInterface.c)
 *     IppConfigureIscsiAddress @ 0x1C01644D8 (IppConfigureIscsiAddress.c)
 * Callees:
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C0038034 (IppFindAddressOnInterfaceExUnderLock.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C003D048 (RtlAcquireReadLockAtDpcLevel.c)
 */

__int64 __fastcall IppFindAddressOnInterfaceEx(__int64 a1, __int64 a2)
{
  KIRQL v4; // di
  __int64 AddressOnInterface; // rax
  __int64 v6; // rbx

  v4 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(a1 + 392));
  AddressOnInterface = IppFindAddressOnInterfaceExUnderLock(a1, a2);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 400));
  v6 = AddressOnInterface;
  KeLowerIrql(v4);
  return v6;
}
