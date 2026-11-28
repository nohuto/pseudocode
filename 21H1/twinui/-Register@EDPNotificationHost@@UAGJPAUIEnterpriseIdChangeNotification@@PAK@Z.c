/*
 * XREFs of ?Register@EDPNotificationHost@@UAGJPAUIEnterpriseIdChangeNotification@@PAK@Z @ 0x10124D00
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@CGITRegistrationList@@QAEJPAUIUnknown@@PAK@Z @ 0x100BDE90 (-Register@CGITRegistrationList@@QAEJPAUIUnknown@@PAK@Z.c)
 */

IUnknown *__stdcall EDPNotificationHost::Register(RTL_SRWLOCK *this, struct IUnknown *a2, unsigned int *a3)
{
  return CGITRegistrationList::Register(this + 9, a2, a3);
}
