/*
 * XREFs of ??_ECDeviceActivatedEventArgs@@EAEPAXI@Z @ 0x101C9550
 * Callers:
 *     ??_ECDeviceActivatedEventArgs@@GJI@AEPAXI@Z @ 0x101573A0 (--_ECDeviceActivatedEventArgs@@GJI@AEPAXI@Z.c)
 * Callees:
 *     ??1CDeviceActivatedEventArgs@@EAE@XZ @ 0x101C9402 (--1CDeviceActivatedEventArgs@@EAE@XZ.c)
 */

CDeviceActivatedEventArgs *__thiscall CDeviceActivatedEventArgs::`vector deleting destructor'(
        CDeviceActivatedEventArgs *this,
        char a2)
{
  CDeviceActivatedEventArgs::~CDeviceActivatedEventArgs(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
