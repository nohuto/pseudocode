/*
 * XREFs of WPP_SF_P @ 0x1803850FC
 * Callers:
 *     ?AddAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x18038399C (-AddAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_P(TRACEHANDLE a1, __int64 a2, __int64 a3, ...)
{
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  return TraceMessage(a1, 0x2Bu, &WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids, 0x20u, va, 8LL, 0LL);
}
