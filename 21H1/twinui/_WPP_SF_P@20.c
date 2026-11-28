/*
 * XREFs of _WPP_SF_P@20 @ 0x10374884
 * Callers:
 *     ?AddAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AAEJPAUDeviceDisplayItem@@@Z @ 0x103736A2 (-AddAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AAEJPAUDeviceDisplayItem@@@Z.c)
 * Callees:
 *     <none>
 */

ULONG __stdcall WPP_SF_P(TRACEHANDLE LoggerHandle, char a2)
{
  return _TraceMessage(LoggerHandle, 0x2Bu, &WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids, 0x20u, &a2, 4, 0);
}
