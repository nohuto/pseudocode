/*
 * XREFs of RtlInitializeScalableMrswLock @ 0x1C0100624
 * Callers:
 *     TcpInitializeFastopenKeyGeneration @ 0x1C0102568 (TcpInitializeFastopenKeyGeneration.c)
 *     WfpAleInitializeEndpointHandleTable @ 0x1C01341A0 (WfpAleInitializeEndpointHandleTable.c)
 *     IppInitializePathSet @ 0x1C0157080 (IppInitializePathSet.c)
 *     IppInitializeIprLockedSet @ 0x1C0167AF8 (IppInitializeIprLockedSet.c)
 *     Ipv6pInitializeRouterContext @ 0x1C0192B10 (Ipv6pInitializeRouterContext.c)
 *     InetCreateCompartmentSet @ 0x1C01B8568 (InetCreateCompartmentSet.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlInitializeScalableMrswLock(__int64 a1)
{
  __int64 result; // rax
  _DWORD *v3; // rbx

  KeInitializeSpinLock((PKSPIN_LOCK)a1);
  *(_DWORD *)(a1 + 8) = 3;
  result = 4LL;
  v3 = (_DWORD *)(a1 + 64);
  do
  {
    *v3 = 0;
    v3 += 16;
    --result;
  }
  while ( result );
  return result;
}
