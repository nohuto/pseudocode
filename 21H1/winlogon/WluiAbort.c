/*
 * XREFs of WluiAbort @ 0x14001C63C
 * Callers:
 *     WluiShutdown @ 0x14001D114 (WluiShutdown.c)
 *     ?AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z @ 0x14001D3B4 (-AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z.c)
 *     ?WluiAbortUIThread@@YAKPEAX@Z @ 0x14001D540 (-WluiAbortUIThread@@YAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 WluiAbort()
{
  unsigned int Pointer; // ebx
  BOOL v1; // esi
  BOOL v2; // edi

  Pointer = 1937;
  v1 = TryEnterCriticalSection(&stru_1400C7C88);
  v2 = 0;
  if ( Binding && hTargetProcessHandle )
    v2 = WaitForSingleObject(hTargetProcessHandle, 0) == 258;
  if ( v2 )
    Pointer = (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0, 0LL).Pointer;
  if ( v1 )
    LeaveCriticalSection(&stru_1400C7C88);
  return Pointer;
}
