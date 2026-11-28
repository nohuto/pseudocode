/*
 * XREFs of RtlInitializeScalableMrswLock @ 0x1C0101D44
 * Callers:
 *     TcpInitializeFastopenKeyGeneration @ 0x1C0103C88 (TcpInitializeFastopenKeyGeneration.c)
 *     WfpAleInitializeEndpointHandleTable @ 0x1C0135B00 (WfpAleInitializeEndpointHandleTable.c)
 *     IppInitializePathSet @ 0x1C01588F0 (IppInitializePathSet.c)
 *     IppInitializeIprLockedSet @ 0x1C0169368 (IppInitializeIprLockedSet.c)
 *     Ipv6pInitializeRouterContext @ 0x1C0194590 (Ipv6pInitializeRouterContext.c)
 *     InetCreateCompartmentSet @ 0x1C01BA2EC (InetCreateCompartmentSet.c)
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
