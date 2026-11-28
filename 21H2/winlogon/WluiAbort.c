/*
 * XREFs of WluiAbort @ 0x1400141E4
 * Callers:
 *     WluiShutdown @ 0x140014CD0 (WluiShutdown.c)
 *     ?AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z @ 0x140014F70 (-AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z.c)
 *     ?WluiAbortUIThread@@YAKPEAX@Z @ 0x140015100 (-WluiAbortUIThread@@YAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 WluiAbort()
{
  unsigned int Pointer; // ebx
  BOOL v1; // esi
  BOOL v2; // edi

  Pointer = 1937;
  v1 = TryEnterCriticalSection(&stru_1400D1EB8);
  v2 = 0;
  if ( Binding && hTargetProcessHandle )
    v2 = WaitForSingleObject(hTargetProcessHandle, 0) == 258;
  if ( v2 )
    Pointer = (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0, 0LL).Pointer;
  if ( v1 )
    LeaveCriticalSection(&stru_1400D1EB8);
  return Pointer;
}
