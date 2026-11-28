/*
 * XREFs of _IsGetSysColorPresent@0 @ 0x1012A90C
 * Callers:
 *     ?_LoadBackgroundColor@CSplashScreenConfiguration@SplashScreen@@AAEXXZ @ 0x103ED956 (-_LoadBackgroundColor@CSplashScreenConfiguration@SplashScreen@@AAEXXZ.c)
 * Callees:
 *     _ApiSetQueryApiSetPresence@8 @ 0x1012A720 (_ApiSetQueryApiSetPresence@8.c)
 */

char __fastcall IsGetSysColorPresent(int a1)
{
  char result; // al
  char v2; // [esp+1h] [ebp-1h] BYREF

  v2 = HIBYTE(a1);
  if ( dword_1043C064 == 1 )
    return 1;
  if ( dword_1043C064 == 2 )
    return 0;
  v2 = 0;
  if ( ApiSetQueryApiSetPresence((int)&dword_1000B4C8, (int)&v2) < 0 )
    return 0;
  result = v2;
  dword_1043C064 = (v2 == 0) + 1;
  return result;
}
