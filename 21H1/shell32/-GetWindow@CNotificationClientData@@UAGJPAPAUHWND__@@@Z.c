/*
 * XREFs of ?GetWindow@CNotificationClientData@@UAGJPAPAUHWND__@@@Z @ 0x69AB3910
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureProxyData@CNotificationClientData@@AAEXXZ @ 0x69AB4780 (-_EnsureProxyData@CNotificationClientData@@AAEXXZ.c)
 */

int __stdcall CNotificationClientData::GetWindow(CNotificationClientData *this, HWND *a2)
{
  CNotificationClientData::_EnsureProxyData(this);
  *a2 = (HWND)*((_DWORD *)this + 4);
  return 0;
}
