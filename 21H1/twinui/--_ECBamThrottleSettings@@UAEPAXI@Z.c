/*
 * XREFs of ??_ECBamThrottleSettings@@UAEPAXI@Z @ 0x101D63F4
 * Callers:
 *     ??_ECBamThrottleSettings@@WBE@AEPAXI@Z @ 0x101578C0 (--_ECBamThrottleSettings@@WBE@AEPAXI@Z.c)
 * Callees:
 *     ??1CBamThrottleSettings@@UAE@XZ @ 0x101D6226 (--1CBamThrottleSettings@@UAE@XZ.c)
 */

CBamThrottleSettings *__thiscall CBamThrottleSettings::`vector deleting destructor'(
        CBamThrottleSettings *this,
        char a2)
{
  CBamThrottleSettings::~CBamThrottleSettings(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
