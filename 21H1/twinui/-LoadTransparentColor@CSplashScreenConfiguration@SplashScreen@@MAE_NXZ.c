/*
 * XREFs of ?LoadTransparentColor@CSplashScreenConfiguration@SplashScreen@@MAE_NXZ @ 0x103ED480
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _IsGetUserColorPreferencePresent@0 @ 0x10129EBF (_IsGetUserColorPreferencePresent@0.c)
 */

char __usercall SplashScreen::CSplashScreenConfiguration::LoadTransparentColor@<al>(
        SplashScreen::CSplashScreenConfiguration *this@<ecx>,
        int *a2@<edi>)
{
  char v3; // bl
  int v4; // ecx
  _BYTE hTheme[12]; // [esp+8h] [ebp-10h] BYREF

  v3 = 0;
  if ( IsGetUserColorPreferencePresent((int)this) )
  {
    if ( IsGetUserColorPreferencePresent(v4) )
    {
      memset(hTheme, 0, sizeof(hTheme));
      if ( GetUserColorPreference(hTheme, 0, a2) >= 0 )
      {
        v3 = 1;
        *((_DWORD *)this + 14) = GetColorFromPreference(hTheme, 4) | 0xFF000000;
      }
    }
  }
  return v3;
}
