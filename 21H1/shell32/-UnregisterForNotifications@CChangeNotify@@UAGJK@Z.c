/*
 * XREFs of ?UnregisterForNotifications@CChangeNotify@@UAGJK@Z @ 0x69AB45D0
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveSink@CEventSinkContainer@@QAEJK@Z @ 0x69AB423C (-RemoveSink@CEventSinkContainer@@QAEJK@Z.c)
 */

int __stdcall CChangeNotify::UnregisterForNotifications(CChangeNotify *this, unsigned int a2)
{
  return CEventSinkContainer::RemoveSink((CChangeNotify *)((char *)this + 64), a2);
}
