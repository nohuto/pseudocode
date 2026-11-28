/*
 * XREFs of ?ShutdownServices@CLockScreenCallBrokerFactory@@UAGJPAUIProfferService@@@Z @ 0x102C7B20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CLockScreenCallBrokerFactory::ShutdownServices(
        CLockScreenCallBrokerFactory *this,
        struct IProfferService *a2)
{
  if ( *((_DWORD *)this + 12) )
    CoRevokeClassObject(*((_DWORD *)this + 12));
  return 0;
}
