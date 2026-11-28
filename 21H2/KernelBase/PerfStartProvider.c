/*
 * XREFs of PerfStartProvider @ 0x18008E880
 * Callers:
 *     <none>
 * Callees:
 *     PerfStartProviderEx @ 0x18008A2D0 (PerfStartProviderEx.c)
 */

ULONG __stdcall PerfStartProvider(LPGUID ProviderGuid, PERFLIBREQUEST ControlCallback, HANDLE *phProvider)
{
  struct _PROVIDER_CONTEXT v4; // [rsp+20h] [rbp-38h] BYREF

  v4.Reserved = 0;
  v4.ControlCallback = ControlCallback;
  memset(&v4.MemAllocRoutine, 0, 24);
  v4.ContextSize = 40;
  return PerfStartProviderEx(ProviderGuid, &v4, phProvider);
}
