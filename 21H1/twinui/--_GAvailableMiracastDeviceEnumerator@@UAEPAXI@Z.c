/*
 * XREFs of ??_GAvailableMiracastDeviceEnumerator@@UAEPAXI@Z @ 0x103735F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1AvailableMiracastDeviceEnumerator@@UAE@XZ @ 0x10373544 (--1AvailableMiracastDeviceEnumerator@@UAE@XZ.c)
 */

AvailableMiracastDeviceEnumerator *__thiscall AvailableMiracastDeviceEnumerator::`scalar deleting destructor'(
        AvailableMiracastDeviceEnumerator *this,
        char a2)
{
  AvailableMiracastDeviceEnumerator::~AvailableMiracastDeviceEnumerator(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
