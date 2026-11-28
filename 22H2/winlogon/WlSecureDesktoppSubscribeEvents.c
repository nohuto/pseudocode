/*
 * XREFs of WlSecureDesktoppSubscribeEvents @ 0x140096080
 * Callers:
 *     WlSecureDesktopiGenericRequest @ 0x140095B24 (WlSecureDesktopiGenericRequest.c)
 * Callees:
 *     WlSecureDesktoppUnsubscribeEvents @ 0x1400962F0 (WlSecureDesktoppUnsubscribeEvents.c)
 */

__int64 __fastcall WlSecureDesktoppSubscribeEvents(__int64 a1)
{
  __int64 v1; // rdi
  void *v3; // r13
  __int64 v4; // rbp
  NTSTATUS Event; // ebx
  unsigned int v6; // ebx
  RPC_NOTIFICATIONS *v7; // r15
  __int64 *v8; // r14
  _QWORD *v9; // r12
  __int64 v10; // rax
  RPC_NOTIFICATIONS v11; // edx
  RPC_STATUS v12; // r13d
  __int64 v13; // rdi
  HANDLE *v14; // rdi
  __int128 v16; // [rsp+30h] [rbp-38h] BYREF
  void *v17; // [rsp+70h] [rbp+8h]

  v1 = 0LL;
  v3 = *(void **)(*(_QWORD *)(a1 + 232) + 32LL);
  v4 = 2LL;
  v17 = v3;
  v16 = 0LL;
  do
  {
    Event = NtCreateEvent((PHANDLE)&v16 + v1, 0x1F0003u, 0LL, NotificationEvent, 0);
    if ( Event < 0 )
    {
      *((_QWORD *)&v16 + v1) = 0LL;
      goto LABEL_10;
    }
    v1 = (unsigned int)(v1 + 1);
  }
  while ( (unsigned int)v1 < 2 );
  v6 = 0;
  v7 = (RPC_NOTIFICATIONS *)&Notifications;
  v8 = (__int64 *)&v16;
  v9 = (_QWORD *)(a1 + 240);
  while ( 1 )
  {
    v10 = *v8;
    v11 = *v7;
    *v8 = 0LL;
    *v9 = v10;
    v12 = RpcServerSubscribeForNotification(
            v3,
            v11,
            RpcNotificationTypeEvent,
            (RPC_ASYNC_NOTIFICATION_INFO *)(32LL * v6 + a1 + 240));
    if ( v12 )
      break;
    v3 = v17;
    ++v6;
    v9 += 4;
    ++v8;
    ++v7;
    if ( v6 >= 2 )
    {
      Event = 0;
      goto LABEL_10;
    }
  }
  v13 = 32LL * v6;
  NtClose(*(HANDLE *)(v13 + a1 + 240));
  *(_QWORD *)(v13 + a1 + 240) = 0LL;
  Event = I_RpcMapWin32Status(v12);
LABEL_10:
  if ( Event < 0 )
  {
    v14 = (HANDLE *)&v16;
    do
    {
      if ( *v14 )
      {
        NtClose(*v14);
        *v14 = 0LL;
      }
      ++v14;
      --v4;
    }
    while ( v4 );
    WlSecureDesktoppUnsubscribeEvents(a1);
  }
  return (unsigned int)Event;
}
