/*
 * XREFs of ?GetClientMessage@CNotificationClientData@@UAGJPAI@Z @ 0x69AB36B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureProxyData@CNotificationClientData@@AAEXXZ @ 0x69AB4780 (-_EnsureProxyData@CNotificationClientData@@AAEXXZ.c)
 */

int __stdcall CNotificationClientData::GetClientMessage(CNotificationClientData *this, unsigned int *a2)
{
  CNotificationClientData::_EnsureProxyData(this);
  *a2 = *((_DWORD *)this + 9);
  return 0;
}
