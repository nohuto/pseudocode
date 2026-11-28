/*
 * XREFs of WlSecureDesktoppUnsubscribeEvents @ 0x140097970
 * Callers:
 *     WlSecureDesktopiShutdown @ 0x1400340F0 (WlSecureDesktopiShutdown.c)
 *     WlSecureDesktoppAbortAndFreeRequest @ 0x140097344 (WlSecureDesktoppAbortAndFreeRequest.c)
 *     WlSecureDesktoppCompleteGenericRequest @ 0x140097510 (WlSecureDesktoppCompleteGenericRequest.c)
 *     WlSecureDesktoppSubscribeEvents @ 0x140097708 (WlSecureDesktoppSubscribeEvents.c)
 * Callees:
 *     <none>
 */

int __fastcall WlSecureDesktoppUnsubscribeEvents(__int64 a1)
{
  __int64 v1; // rax
  RPC_NOTIFICATIONS *v2; // rsi
  __int64 v3; // rdi
  HANDLE *v4; // rbx
  void *v5; // rbp
  _BYTE v7[8]; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 232);
  v2 = (RPC_NOTIFICATIONS *)&Notifications;
  v3 = 0LL;
  v4 = (HANDLE *)(a1 + 240);
  v5 = *(void **)(v1 + 32);
  do
  {
    if ( *v4 )
    {
      RpcServerUnsubscribeForNotification(v5, *v2, (unsigned int *)&v7[4 * v3]);
      LODWORD(v1) = NtClose(*v4);
      *v4 = 0LL;
    }
    v3 = (unsigned int)(v3 + 1);
    ++v2;
    v4 += 4;
  }
  while ( (unsigned int)v3 < 2 );
  return v1;
}
