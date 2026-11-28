/*
 * XREFs of ??_ECDeviceSettingsProvider@@UAEPAXI@Z @ 0x1035A720
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDeviceSettingsProvider@@UAE@XZ @ 0x1035A6A9 (--1CDeviceSettingsProvider@@UAE@XZ.c)
 */

CDeviceSettingsProvider *__thiscall CDeviceSettingsProvider::`vector deleting destructor'(
        CDeviceSettingsProvider *this,
        char a2)
{
  CDeviceSettingsProvider::~CDeviceSettingsProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
