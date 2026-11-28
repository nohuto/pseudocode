/*
 * XREFs of IppUnAddressInterfaceUnderLock @ 0x1C0166FCC
 * Callers:
 *     IpFlcDeleteInterface @ 0x1C014FB70 (IpFlcDeleteInterface.c)
 *     IppDadFailed @ 0x1C01649C4 (IppDadFailed.c)
 *     Ipv4pUnAddressInterface @ 0x1C018FBF0 (Ipv4pUnAddressInterface.c)
 *     Ipv6pUnAddressInterface @ 0x1C0199380 (Ipv6pUnAddressInterface.c)
 * Callees:
 *     IppEnumerateAdaptiveTableEntry @ 0x1C008CAD4 (IppEnumerateAdaptiveTableEntry.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     IppGarbageCollectLoopbackAddressSet @ 0x1C0165AF8 (IppGarbageCollectLoopbackAddressSet.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C0166224 (IppRemoveLocalAddressUnderLock.c)
 *     IppRundownAddressPrimitive @ 0x1C0166998 (IppRundownAddressPrimitive.c)
 */

void __fastcall IppUnAddressInterfaceUnderLock(__int64 a1)
{
  __int64 v2; // rcx
  void **v3; // rax
  void **v4; // rax
  void **v5; // rax
  __int128 v6; // [rsp+20h] [rbp-38h] BYREF
  __int128 v7; // [rsp+30h] [rbp-28h]

  v2 = *(_QWORD *)(a1 + 704);
  if ( v2 )
  {
    IppRundownAddressPrimitive(v2);
    *(_QWORD *)(a1 + 704) = 0LL;
  }
  v6 = 0LL;
  v7 = 0LL;
  while ( *(_DWORD *)(a1 + 624) )
  {
    v3 = IppEnumerateAdaptiveTableEntry((void **)(a1 + 608), (ULONG *)&v6);
    IppRemoveLocalAddressUnderLock((__int64)(v3 - 9), 0);
  }
  v6 = 0LL;
  v7 = 0LL;
  while ( *(_DWORD *)(a1 + 672) )
  {
    v4 = IppEnumerateAdaptiveTableEntry((void **)(a1 + 656), (ULONG *)&v6);
    IppRemoveLocalAddressUnderLock((__int64)(v4 - 9), 0);
  }
  v6 = 0LL;
  v7 = 0LL;
  while ( *(_DWORD *)(a1 + 648) )
  {
    v5 = IppEnumerateAdaptiveTableEntry((void **)(a1 + 632), (ULONG *)&v6);
    IppRemoveLocalAddressUnderLock((__int64)(v5 - 9), 0);
  }
  if ( *(char **)(*(_QWORD *)a1 + 40LL) == Ipv4Global && *(_DWORD *)(*(_QWORD *)(a1 + 48) + 20LL) == 24 )
    IppGarbageCollectLoopbackAddressSet(*(_QWORD *)a1);
}
