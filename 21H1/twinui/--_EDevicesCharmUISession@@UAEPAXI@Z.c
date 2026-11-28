/*
 * XREFs of ??_EDevicesCharmUISession@@UAEPAXI@Z @ 0x1036E7A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1DevicesCharmUISession@@UAE@XZ @ 0x1036E54C (--1DevicesCharmUISession@@UAE@XZ.c)
 */

DevicesCharmUISession *__thiscall DevicesCharmUISession::`vector deleting destructor'(
        DevicesCharmUISession *this,
        char a2)
{
  DevicesCharmUISession::~DevicesCharmUISession(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
