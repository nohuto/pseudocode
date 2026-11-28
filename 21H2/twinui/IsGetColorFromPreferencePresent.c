/*
 * XREFs of IsGetColorFromPreferencePresent @ 0x1800BF984
 * Callers:
 *     ?LoadTransparentColor@CSplashScreenConfiguration@SplashScreen@@MEAA_NXZ @ 0x180422A60 (-LoadTransparentColor@CSplashScreenConfiguration@SplashScreen@@MEAA_NXZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800C1350 (ApiSetQueryApiSetPresence_0.c)
 */

char IsGetColorFromPreferencePresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1805BBFE0 == 1 )
    return 1;
  if ( dword_1805BBFE0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"@B", &v1) < 0 )
    return 0;
  result = v1;
  dword_1805BBFE0 = 2 - (v1 != 0);
  return result;
}
