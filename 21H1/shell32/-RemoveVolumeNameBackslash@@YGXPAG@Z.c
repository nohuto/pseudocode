/*
 * XREFs of ?RemoveVolumeNameBackslash@@YGXPAG@Z @ 0x69A2AECA
 * Callers:
 *     ?_IsStagingPathOK@CCDBurn@@CGHPBG0@Z @ 0x69A3198A (-_IsStagingPathOK@CCDBurn@@CGHPBG0@Z.c)
 *     ?_LockCurrentDrive@CCDBurn@@AAEJHH@Z @ 0x69A31B06 (-_LockCurrentDrive@CCDBurn@@AAEJHH@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall RemoveVolumeNameBackslash(const unsigned __int16 *this)
{
  unsigned int v1; // edx

  v1 = wcslen(this);
  if ( v1 )
  {
    if ( this[v1 - 1] == 92 )
      this[v1 - 1] = 0;
  }
}
