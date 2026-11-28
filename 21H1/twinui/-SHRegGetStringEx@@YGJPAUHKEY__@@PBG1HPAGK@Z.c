/*
 * XREFs of ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x101DCDFA
 * Callers:
 *     ?_GetSQMMachineID@CConnectedSearchTransport@@AAEJPAPAG@Z @ 0x10208AE6 (-_GetSQMMachineID@CConnectedSearchTransport@@AAEJPAPAG@Z.c)
 *     ?_GetSQMUserID@CConnectedSearchTransport@@AAEJPAPAG@Z @ 0x10208B91 (-_GetSQMUserID@CConnectedSearchTransport@@AAEJPAPAG@Z.c)
 *     ?ReadSettingsStrings@CSettingsManager@@QAEJPBG0PAPAG1@Z @ 0x10212CC3 (-ReadSettingsStrings@CSettingsManager@@QAEJPBG0PAPAG1@Z.c)
 *     ?GetCategoryForFileExtension@@YGJPBGPAW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x10284F10 (-GetCategoryForFileExtension@@YGJPBGPAW4ApplicationDefaultCategory@ApplicationDefaults@Internal@.c)
 *     ?IsFeaturedApplicationDisabled@@YG_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x10286057 (-IsFeaturedApplicationDisabled@@YG_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Wi.c)
 *     _lambda_7f879dd5d51f4310118c9d9b7e1abf24_::operator() @ 0x102B9392 (_lambda_7f879dd5d51f4310118c9d9b7e1abf24_--operator().c)
 *     ?SHRegGetGUID@@YGJPAUHKEY__@@PBG1PAU_GUID@@@Z @ 0x1033C2D8 (-SHRegGetGUID@@YGJPAUHKEY__@@PBG1PAU_GUID@@@Z.c)
 *     ?HandleMinShareIfNecessary@SharingUI@@AAEJXZ @ 0x1037D41D (-HandleMinShareIfNecessary@SharingUI@@AAEJXZ.c)
 *     ?_MatchesPreviousFailure@CCriticalFailureHandler@@ABE_NJPBGIPAK1@Z @ 0x103CC3E2 (-_MatchesPreviousFailure@CCriticalFailureHandler@@ABE_NJPBGIPAK1@Z.c)
 *     ?_CheckForDuplicate@CLockScreenApplicationManagerBase@@IAEJPBG00W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAI@Z @ 0x103E6543 (-_CheckForDuplicate@CLockScreenApplicationManagerBase@@IAEJPBG00W4LOCK_SCREEN_APPLICATION_CAPABI.c)
 *     ?_GetApplicationName@CSplashScreenConfiguration@SplashScreen@@AAEPBGXZ @ 0x103ED4EC (-_GetApplicationName@CSplashScreenConfiguration@SplashScreen@@AAEPBGXZ.c)
 *     ?_GetImagePath@CSplashScreenConfiguration@SplashScreen@@AAEPBGXZ @ 0x103ED5AB (-_GetImagePath@CSplashScreenConfiguration@SplashScreen@@AAEPBGXZ.c)
 *     ?_LoadBackgroundColor@CSplashScreenConfiguration@SplashScreen@@AAEXXZ @ 0x103ED956 (-_LoadBackgroundColor@CSplashScreenConfiguration@SplashScreen@@AAEXXZ.c)
 *     ?GetCloudExperienceHostResult@@YG?AW4CloudExperienceHostResult@@XZ @ 0x103F5615 (-GetCloudExperienceHostResult@@YG-AW4CloudExperienceHostResult@@XZ.c)
 * Callees:
 *     <none>
 */

LSTATUS __userpurge SHRegGetStringEx@<eax>(
        const WCHAR *a1@<edx>,
        HKEY a2@<ecx>,
        const WCHAR *lpValue,
        DWORD dwFlags,
        _WORD *pvData,
        unsigned int a6,
        unsigned __int16 *a7,
        unsigned int a8)
{
  LSTATUS result; // eax
  DWORD pcbData; // [esp+8h] [ebp-4h] BYREF

  if ( a6 > 0x7FFFFFFF )
  {
    result = 534;
  }
  else
  {
    pcbData = 2 * a6;
    result = RegGetValueW(a2, a1, lpValue, dwFlags, 0, pvData, &pcbData);
  }
  if ( result && a6 )
    *pvData = 0;
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
