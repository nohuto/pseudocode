/*
 * XREFs of IppIsRouterDiscoveryEnabled @ 0x1C0082F80
 * Callers:
 *     Ipv6pResetAutoConfiguredSettings @ 0x1C0082114 (Ipv6pResetAutoConfiguredSettings.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C0082714 (IppCommitSetAllInterfaceParameters.c)
 *     IppCreateInterface @ 0x1C01511F4 (IppCreateInterface.c)
 * Callees:
 *     <none>
 */

char __fastcall IppIsRouterDiscoveryEnabled(__int64 a1)
{
  int v1; // eax
  char v2; // dl

  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 36LL) & 0x20) == 0 )
    return 0;
  v1 = *(_DWORD *)(a1 + 424);
  v2 = 1;
  if ( v1 != 1 && (v1 != 2 || (*(_BYTE *)(a1 + 409) & 0x10) == 0) )
    return 0;
  return v2;
}
