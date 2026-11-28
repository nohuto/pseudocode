/*
 * XREFs of ?GetNotifyFlags@CNotificationClientData@@UAGJPAW4NOTIFICATION_CLIENT_FLAGS@@@Z @ 0x69970B40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CNotificationClientData::GetNotifyFlags(
        CNotificationClientData *this,
        enum NOTIFICATION_CLIENT_FLAGS *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 6);
  return 0;
}
