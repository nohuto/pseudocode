/*
 * XREFs of TcpReloadRegistryConfig @ 0x1C00F8730
 * Callers:
 *     <none>
 * Callees:
 *     TcpCheckRegKeyForBooleanKnob @ 0x1C00A51B0 (TcpCheckRegKeyForBooleanKnob.c)
 *     TcpCheckFastopenKeyOverride @ 0x1C0100DE8 (TcpCheckFastopenKeyOverride.c)
 *     TcpUpdateMaxPartitionCount @ 0x1C010DC18 (TcpUpdateMaxPartitionCount.c)
 *     TcpCheckLedbatTargetDelay @ 0x1C0114D1C (TcpCheckLedbatTargetDelay.c)
 *     TcpConfigureCubicFromReg @ 0x1C0115384 (TcpConfigureCubicFromReg.c)
 */

__int64 __fastcall TcpReloadRegistryConfig(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 56) || *(_DWORD *)(a1 + 60) )
    return 3221225485LL;
  TcpCheckRegKeyForBooleanKnob();
  TcpCheckFastopenKeyOverride();
  TcpCheckLedbatTargetDelay();
  TcpConfigureCubicFromReg();
  TcpUpdateMaxPartitionCount(0LL);
  return 0LL;
}
