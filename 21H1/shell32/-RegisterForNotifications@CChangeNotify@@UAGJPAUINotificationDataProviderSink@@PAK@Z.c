/*
 * XREFs of ?RegisterForNotifications@CChangeNotify@@UAGJPAUINotificationDataProviderSink@@PAK@Z @ 0x69AB4090
 * Callers:
 *     <none>
 * Callees:
 *     ?AddSink@CEventSinkContainer@@QAEJPAUIUnknown@@PAK@Z @ 0x69AB2FC3 (-AddSink@CEventSinkContainer@@QAEJPAUIUnknown@@PAK@Z.c)
 */

int __stdcall CChangeNotify::RegisterForNotifications(CChangeNotify *this, struct IUnknown *a2, unsigned int *a3)
{
  return CEventSinkContainer::AddSink((CChangeNotify *)((char *)this + 64), a2, a3);
}
