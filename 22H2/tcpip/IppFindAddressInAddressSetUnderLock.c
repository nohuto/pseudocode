/*
 * XREFs of IppFindAddressInAddressSetUnderLock @ 0x1C0027224
 * Callers:
 *     IpFlcReceivePreValidatedPackets @ 0x1C0025C20 (IpFlcReceivePreValidatedPackets.c)
 *     IppFindNextHopAtDpc @ 0x1C002EC30 (IppFindNextHopAtDpc.c)
 *     IppJoinPath @ 0x1C00415C0 (IppJoinPath.c)
 *     IppCreateLocalTemporaryAddress @ 0x1C0162D98 (IppCreateLocalTemporaryAddress.c)
 *     IppFindAddressInAddressSet @ 0x1C0163728 (IppFindAddressInAddressSet.c)
 * Callees:
 *     IppFindAdaptiveTableEntry @ 0x1C00272BC (IppFindAdaptiveTableEntry.c)
 *     IppGetAddressEntrySize @ 0x1C0030290 (IppGetAddressEntrySize.c)
 *     CarAcquireCacheAwareReference @ 0x1C0084BC8 (CarAcquireCacheAwareReference.c)
 */

__int64 __fastcall IppFindAddressInAddressSetUnderLock(__int64 *a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rax
  __int64 v4; // rbx
  unsigned int v5; // edi
  __int64 v6; // rdx
  int AddressEntrySize; // eax
  __int64 v8; // rdx
  __int64 v9; // r10
  __int64 v10; // r11
  __int64 AdaptiveTableEntry; // rax
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF
  int v14; // [rsp+50h] [rbp+18h] BYREF

  v3 = *a1;
  v4 = 0LL;
  v13 = 0LL;
  v14 = 0;
  v5 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v3 + 40) + 16LL) + 6LL);
  switch ( a3 )
  {
    case 1u:
      v6 = 608LL;
      break;
    case 2u:
      v6 = 632LL;
      break;
    case 4u:
      v6 = 656LL;
      break;
    default:
      v6 = 680LL;
      break;
  }
  AddressEntrySize = IppGetAddressEntrySize(a3, v6);
  AdaptiveTableEntry = IppFindAdaptiveTableEntry(v8 + v9, v10, (unsigned int)(AddressEntrySize - 72), v5, &v13, &v14);
  if ( AdaptiveTableEntry )
  {
    v4 = AdaptiveTableEntry - 72;
    CarAcquireCacheAwareReference(*(_QWORD *)(AdaptiveTableEntry - 72 + 32), 1LL);
  }
  return v4;
}
