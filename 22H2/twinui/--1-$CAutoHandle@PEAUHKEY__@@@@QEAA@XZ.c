/*
 * XREFs of ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x18009B2B0
 * Callers:
 *     __lambda_46120566e53eeb56cfa5d0f83a1acdf4_::operator()_::_1_::dtor$2 @ 0x1800C868B (__lambda_46120566e53eeb56cfa5d0f83a1acdf4_--operator()_--_1_--dtor$2.c)
 *     __lambda_46120566e53eeb56cfa5d0f83a1acdf4_::operator()_::_1_::dtor$3 @ 0x1800C8697 (__lambda_46120566e53eeb56cfa5d0f83a1acdf4_--operator()_--_1_--dtor$3.c)
 *     _CPickerStatePersistence::GetLastLocation_::_1_::dtor$0 @ 0x18033D806 (_CPickerStatePersistence--GetLastLocation_--_1_--dtor$0.c)
 *     _CPickerStatePersistence::GetUniqueId_::_1_::dtor$0 @ 0x18033D928 (_CPickerStatePersistence--GetUniqueId_--_1_--dtor$0.c)
 *     _CPickerStatePersistence::PersistLastLocation_::_1_::dtor$1 @ 0x18033DC73 (_CPickerStatePersistence--PersistLastLocation_--_1_--dtor$1.c)
 *     _CPickerStatePersistence::_CreatePersistenceKey_::_1_::dtor$0 @ 0x18033E24F (_CPickerStatePersistence--_CreatePersistenceKey_--_1_--dtor$0.c)
 *     _CPickerStatePersistence::_CreatePersistenceKey_::_1_::dtor$1 @ 0x18033E25B (_CPickerStatePersistence--_CreatePersistenceKey_--_1_--dtor$1.c)
 *     _CPickerStatePersistence::_CreatePersistenceKey_::_1_::dtor$2 @ 0x18033E267 (_CPickerStatePersistence--_CreatePersistenceKey_--_1_--dtor$2.c)
 *     _CPickerStatePersistence::_GetPersistenceKey_::_1_::dtor$0 @ 0x18033E3F9 (_CPickerStatePersistence--_GetPersistenceKey_--_1_--dtor$0.c)
 *     _CPickerStatePersistence::_GetPersistenceKey_::_1_::dtor$1 @ 0x18033E405 (_CPickerStatePersistence--_GetPersistenceKey_--_1_--dtor$1.c)
 *     _CPickerStatePersistence::_GetPersistenceKey_::_1_::dtor$2 @ 0x18033E411 (_CPickerStatePersistence--_GetPersistenceKey_--_1_--dtor$2.c)
 *     _SplashScreen::CSplashScreenConfiguration::CSplashScreenConfiguration_::_1_::dtor$2 @ 0x180420DD8 (_SplashScreen--CSplashScreenConfiguration--CSplashScreenConfiguration_--_1_--dtor$2.c)
 *     _SplashScreen::CSplashScreenConfiguration::_GetRegKeyForThirdPartyApp_::_1_::dtor$0 @ 0x180421374 (_SplashScreen--CSplashScreenConfiguration--_GetRegKeyForThirdPartyApp_--_1_--dtor$0.c)
 *     _SplashScreen::CSplashScreenConfiguration::_GetRegKeyForThirdPartyApp_::_1_::dtor$1 @ 0x180421380 (_SplashScreen--CSplashScreenConfiguration--_GetRegKeyForThirdPartyApp_--_1_--dtor$1.c)
 *     _SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey_::_1_::dtor$2 @ 0x18042157F (_SplashScreen--CSplashScreenConfiguration--_GetSystemAppDataKey_--_1_--dtor$2.c)
 *     _SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey_::_1_::dtor$3 @ 0x18042158B (_SplashScreen--CSplashScreenConfiguration--_GetSystemAppDataKey_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

int __fastcall CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(HKEY *a1)
{
  HKEY v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = RegCloseKey(v1);
  return (int)v1;
}
