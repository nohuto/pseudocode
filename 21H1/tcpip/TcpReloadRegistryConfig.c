/*
 * XREFs of TcpReloadRegistryConfig @ 0x1C00F9E90
 * Callers:
 *     <none>
 * Callees:
 *     TcpCheckFastopenKeyOverride @ 0x1C0102518 (TcpCheckFastopenKeyOverride.c)
 *     TcpUpdateMaxPartitionCount @ 0x1C010F618 (TcpUpdateMaxPartitionCount.c)
 *     TcpCheckLedbatTargetDelay @ 0x1C01151E4 (TcpCheckLedbatTargetDelay.c)
 *     TcpConfigureCubicFromReg @ 0x1C0115854 (TcpConfigureCubicFromReg.c)
 */

__int64 __fastcall TcpReloadRegistryConfig(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 56) || *(_DWORD *)(a1 + 60) )
    return 3221225485LL;
  TcpCheckFastopenKeyOverride();
  TcpCheckLedbatTargetDelay();
  TcpConfigureCubicFromReg();
  TcpUpdateMaxPartitionCount(0LL);
  return 0LL;
}
