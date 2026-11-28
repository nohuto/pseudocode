/*
 * XREFs of _WPP_SF_i@24 @ 0x103CB511
 * Callers:
 *     ?_BindSwitcher@CTransportControlsManager@@AAEJXZ @ 0x103CA2BC (-_BindSwitcher@CTransportControlsManager@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

ULONG __stdcall WPP_SF_i(TRACEHANDLE LoggerHandle, char a2, int a3)
{
  return _TraceMessage(LoggerHandle, 0x2Bu, &WPP_bf3d6a3d25753c69fdbdcb7fc7f0b7a9_Traceguids, 0x29u, &a2, 8, 0);
}
