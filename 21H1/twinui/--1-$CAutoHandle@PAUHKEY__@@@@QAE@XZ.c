/*
 * XREFs of ??1?$CAutoHandle@PAUHKEY__@@@@QAE@XZ @ 0x100AD5F6
 * Callers:
 *     _lambda_b204fc5d6a0ce408215d44cbfffe1aac_::operator() @ 0x10144E3C (_lambda_b204fc5d6a0ce408215d44cbfffe1aac_--operator().c)
 *     ?GetLastLocation@CPickerStatePersistence@@QAEJPAPAUIShellItem@@@Z @ 0x1033BE61 (-GetLastLocation@CPickerStatePersistence@@QAEJPAPAUIShellItem@@@Z.c)
 *     ?GetUniqueId@CPickerStatePersistence@@QAEJPAU_GUID@@@Z @ 0x1033BF19 (-GetUniqueId@CPickerStatePersistence@@QAEJPAU_GUID@@@Z.c)
 *     ?PersistLastLocation@CPickerStatePersistence@@QAEJPAUIShellItem@@@Z @ 0x1033C148 (-PersistLastLocation@CPickerStatePersistence@@QAEJPAUIShellItem@@@Z.c)
 *     ?_CreatePersistenceKey@CPickerStatePersistence@@AAEJKPAPAUHKEY__@@@Z @ 0x1033C595 (-_CreatePersistenceKey@CPickerStatePersistence@@AAEJKPAPAUHKEY__@@@Z.c)
 *     ??0CSplashScreenConfiguration@SplashScreen@@QAE@PBG@Z @ 0x103ED2FC (--0CSplashScreenConfiguration@SplashScreen@@QAE@PBG@Z.c)
 *     ?_GetRegKeyForThirdPartyApp@CSplashScreenConfiguration@SplashScreen@@AAEPAUHKEY__@@PBG0@Z @ 0x103ED728 (-_GetRegKeyForThirdPartyApp@CSplashScreenConfiguration@SplashScreen@@AAEPAUHKEY__@@PBG0@Z.c)
 *     ?_GetSystemAppDataKey@CSplashScreenConfiguration@SplashScreen@@AAEPAUHKEY__@@PBG@Z @ 0x103ED7D5 (-_GetSystemAppDataKey@CSplashScreenConfiguration@SplashScreen@@AAEPAUHKEY__@@PBG@Z.c)
 * Callees:
 *     <none>
 */

HKEY __thiscall CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(HKEY *this)
{
  HKEY result; // eax

  result = *this;
  *this = 0;
  if ( result )
    return (HKEY)RegCloseKey(result);
  return result;
}
