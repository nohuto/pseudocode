/*
 * XREFs of ?PublishServices@CLockScreenCallBrokerFactory@@UAGJPAUIServiceProvider@@PAUIProfferService@@@Z @ 0x10124BE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CLockScreenCallBrokerFactory::PublishServices(
        CLockScreenCallBrokerFactory *this,
        struct IServiceProvider *a2,
        struct IProfferService *a3)
{
  return CoRegisterClassObject(&CLSID_LockScreenCallBroker, (LPUNKNOWN)this - 3, 4u, 1u, (LPDWORD)this + 12);
}
