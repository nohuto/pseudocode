/*
 * XREFs of ??_ECDevicePickerExperienceManager@@UAEPAXI@Z @ 0x102467F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDevicePickerExperienceManager@@UAE@XZ @ 0x102465C3 (--1CDevicePickerExperienceManager@@UAE@XZ.c)
 */

CDevicePickerExperienceManager *__thiscall CDevicePickerExperienceManager::`vector deleting destructor'(
        CDevicePickerExperienceManager *this,
        char a2)
{
  CDevicePickerExperienceManager::~CDevicePickerExperienceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
