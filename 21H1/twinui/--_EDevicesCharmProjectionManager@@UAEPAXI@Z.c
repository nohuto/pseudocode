/*
 * XREFs of ??_EDevicesCharmProjectionManager@@UAEPAXI@Z @ 0x10370F60
 * Callers:
 *     <none>
 * Callees:
 *     ??1DevicesCharmProjectionManager@@UAE@XZ @ 0x10370DFB (--1DevicesCharmProjectionManager@@UAE@XZ.c)
 */

DevicesCharmProjectionManager *__thiscall DevicesCharmProjectionManager::`vector deleting destructor'(
        DevicesCharmProjectionManager *this,
        char a2)
{
  DevicesCharmProjectionManager::~DevicesCharmProjectionManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
