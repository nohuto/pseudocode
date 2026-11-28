/*
 * XREFs of ??_GMiracastDeviceChallenge@@UAEPAXI@Z @ 0x10374C00
 * Callers:
 *     <none>
 * Callees:
 *     ??1MiracastDeviceChallenge@@UAE@XZ @ 0x10374B21 (--1MiracastDeviceChallenge@@UAE@XZ.c)
 */

MiracastDeviceChallenge *__thiscall MiracastDeviceChallenge::`scalar deleting destructor'(
        MiracastDeviceChallenge *this,
        char a2)
{
  MiracastDeviceChallenge::~MiracastDeviceChallenge(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
