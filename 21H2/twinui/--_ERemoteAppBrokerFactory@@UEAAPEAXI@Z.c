/*
 * XREFs of ??_ERemoteAppBrokerFactory@@UEAAPEAXI@Z @ 0x18034E958
 * Callers:
 *     ??_ERemoteAppBrokerFactory@@WEI@EAAPEAXI@Z @ 0x1800F44B0 (--_ERemoteAppBrokerFactory@@WEI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1RemoteAppBrokerFactory@@UEAA@XZ @ 0x18034E8AC (--1RemoteAppBrokerFactory@@UEAA@XZ.c)
 */

RemoteAppBrokerFactory *__fastcall RemoteAppBrokerFactory::`vector deleting destructor'(
        RemoteAppBrokerFactory *this,
        char a2)
{
  RemoteAppBrokerFactory::~RemoteAppBrokerFactory(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
