/*
 * XREFs of _IsGetUserColorPreferencePresent@0 @ 0x10129EBF
 * Callers:
 *     ?LoadTransparentColor@CSplashScreenConfiguration@SplashScreen@@MAE_NXZ @ 0x103ED480 (-LoadTransparentColor@CSplashScreenConfiguration@SplashScreen@@MAE_NXZ.c)
 * Callees:
 *     _ApiSetQueryApiSetPresence@8 @ 0x1012A720 (_ApiSetQueryApiSetPresence@8.c)
 */

char __fastcall IsGetUserColorPreferencePresent(int a1)
{
  char result; // al
  char v2; // [esp+1h] [ebp-1h] BYREF

  v2 = HIBYTE(a1);
  if ( dword_1043BFA4 == 1 )
    return 1;
  if ( dword_1043BFA4 == 2 )
    return 0;
  v2 = 0;
  if ( ApiSetQueryApiSetPresence(&dword_1000B488, &v2) < 0 )
    return 0;
  result = v2;
  dword_1043BFA4 = (v2 == 0) + 1;
  return result;
}
