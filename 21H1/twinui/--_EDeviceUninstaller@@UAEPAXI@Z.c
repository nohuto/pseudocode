/*
 * XREFs of ??_EDeviceUninstaller@@UAEPAXI@Z @ 0x10373620
 * Callers:
 *     <none>
 * Callees:
 *     ??1DeviceUninstaller@@UAE@XZ @ 0x10373594 (--1DeviceUninstaller@@UAE@XZ.c)
 */

DeviceUninstaller *__thiscall DeviceUninstaller::`vector deleting destructor'(DeviceUninstaller *this, char a2)
{
  DeviceUninstaller::~DeviceUninstaller(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
