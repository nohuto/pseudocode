/*
 * XREFs of IppRegenerateLinkLayerSuffixAddresses @ 0x1C0151F80
 * Callers:
 *     IpFlcUpdateInterface @ 0x1C014E790 (IpFlcUpdateInterface.c)
 *     IppUpdateInterfaceIdentifier @ 0x1C01533F8 (IppUpdateInterfaceIdentifier.c)
 * Callees:
 *     IppStartRouterDiscovery @ 0x1C008DB94 (IppStartRouterDiscovery.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C00962A4 (IppEnumerateAdaptiveTableEntry.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C0164914 (IppRemoveLocalAddressUnderLock.c)
 */

void __fastcall IppRegenerateLinkLayerSuffixAddresses(__int64 a1)
{
  char v2; // di
  void **v3; // rax
  int v4; // ecx
  int v5; // eax
  _OWORD v6[2]; // [rsp+20h] [rbp-38h] BYREF

  memset(v6, 0, sizeof(v6));
  v2 = 0;
  while ( 1 )
  {
    v3 = IppEnumerateAdaptiveTableEntry((void **)(a1 + 608), (ULONG *)v6);
    if ( !v3 )
      break;
    v4 = *((_DWORD *)v3 - 3);
    if ( (v4 & 0xF) == 4 )
    {
      if ( (v4 & 0xF0) == 0x20 )
        v2 = 1;
      IppRemoveLocalAddressUnderLock(v3 - 9, 0LL);
    }
  }
  v5 = *(_DWORD *)(a1 + 544);
  if ( v5 == 2 || v5 == 1 && v2 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 96LL))(a1, 0LL);
  if ( (*(_BYTE *)(a1 + 409) & 8) != 0 )
    IppStartRouterDiscovery(a1);
}
