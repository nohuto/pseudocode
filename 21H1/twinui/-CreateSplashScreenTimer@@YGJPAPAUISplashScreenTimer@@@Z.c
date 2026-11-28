/*
 * XREFs of ?CreateSplashScreenTimer@@YGJPAPAUISplashScreenTimer@@@Z @ 0x103A783C
 * Callers:
 *     ?OnActivationBegin@CHostedApplicationActivationManager@@UAGJPBGW4SPLASHSCREEN_FLAGS@@PAPAUHWND__@@@Z @ 0x101B5A20 (-OnActivationBegin@CHostedApplicationActivationManager@@UAGJPBGW4SPLASHSCREEN_FLAGS@@PAPAUHWND__.c)
 *     ?OnActivationBegin@ComponentUIHostedActivationManager@@UAGJPBGW4SPLASHSCREEN_FLAGS@@PAPAUHWND__@@@Z @ 0x103154D0 (-OnActivationBegin@ComponentUIHostedActivationManager@@UAGJPBGW4SPLASHSCREEN_FLAGS@@PAPAUHWND__@.c)
 * Callees:
 *     ??$Make@VCSplashScreenTimer@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCSplashScreenTimer@@@12@XZ @ 0x103A72FD (--$Make@VCSplashScreenTimer@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCSplashScreenTimer@@@12@X.c)
 */

int __thiscall CreateSplashScreenTimer(_DWORD *this)
{
  int v2; // esi
  int v4; // [esp+8h] [ebp-4h] BYREF

  v2 = 0;
  *this = 0;
  Microsoft::WRL::Details::Make<CSplashScreenTimer,>(&v4);
  if ( !v4 )
    return -2147024882;
  *this = v4 != 0 ? v4 + 8 : 0;
  return v2;
}
