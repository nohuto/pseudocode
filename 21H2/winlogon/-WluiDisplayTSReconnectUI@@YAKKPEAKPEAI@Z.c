/*
 * XREFs of ?WluiDisplayTSReconnectUI@@YAKKPEAKPEAI@Z @ 0x14009EDFC
 * Callers:
 *     WluiDisplayTSReconnectOptions @ 0x14009F4A0 (WluiDisplayTSReconnectOptions.c)
 * Callees:
 *     WluiiWaitForServer @ 0x1400146E0 (WluiiWaitForServer.c)
 */

__int64 __fastcall WluiDisplayTSReconnectUI(int a1, unsigned int *a2, unsigned int *a3)
{
  unsigned int v6; // ebx
  int v7; // edi
  int v9; // [rsp+20h] [rbp-48h]

  *a3 = 0;
  v6 = 21;
  EnterCriticalSection(&stru_1400D1EB8);
  v7 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_1400D1EB8);
  if ( v7 )
  {
    v9 = a1;
    return (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x13u, 0LL, Binding, v9, a2, a3).Pointer;
  }
  return v6;
}
