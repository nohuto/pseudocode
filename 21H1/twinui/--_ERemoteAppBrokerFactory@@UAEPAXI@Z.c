/*
 * XREFs of ??_ERemoteAppBrokerFactory@@UAEPAXI@Z @ 0x10348F2A
 * Callers:
 *     ??_ERemoteAppBrokerFactory@@WCE@AEPAXI@Z @ 0x10160B90 (--_ERemoteAppBrokerFactory@@WCE@AEPAXI@Z.c)
 * Callees:
 *     ??1RemoteAppBrokerFactory@@UAE@XZ @ 0x10348E9B (--1RemoteAppBrokerFactory@@UAE@XZ.c)
 */

RemoteAppBrokerFactory *__thiscall RemoteAppBrokerFactory::`vector deleting destructor'(
        RemoteAppBrokerFactory *this,
        char a2)
{
  RemoteAppBrokerFactory::~RemoteAppBrokerFactory(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
