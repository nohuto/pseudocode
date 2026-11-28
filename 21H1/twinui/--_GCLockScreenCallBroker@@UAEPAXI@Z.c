/*
 * XREFs of ??_GCLockScreenCallBroker@@UAEPAXI@Z @ 0x102C75B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLockScreenCallBroker@@UAE@XZ @ 0x102C743C (--1CLockScreenCallBroker@@UAE@XZ.c)
 */

CLockScreenCallBroker *__thiscall CLockScreenCallBroker::`scalar deleting destructor'(
        CLockScreenCallBroker *this,
        char a2)
{
  CLockScreenCallBroker::~CLockScreenCallBroker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
