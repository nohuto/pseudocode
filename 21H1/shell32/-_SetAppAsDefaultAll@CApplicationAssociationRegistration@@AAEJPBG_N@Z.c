/*
 * XREFs of ?_SetAppAsDefaultAll@CApplicationAssociationRegistration@@AAEJPBG_N@Z @ 0x69AC2938
 * Callers:
 *     ?SetAppAsDefaultAll@?QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UAGJPBG@Z @ 0x69AC0EC0 (-SetAppAsDefaultAll@-QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@.c)
 * Callees:
 *     ?GetBrowserProgIdsFromRegistry@@YGJPBGAAY11CH@G@Z @ 0x698FE1CA (-GetBrowserProgIdsFromRegistry@@YGJPBGAAY11CH@G@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetAppPathKey@@YGJPBGW4ASSOCIATIONLEVEL@@PAPAUHKEY__@@@Z @ 0x69AC2026 (-_GetAppPathKey@@YGJPBGW4ASSOCIATIONLEVEL@@PAPAUHKEY__@@@Z.c)
 *     ?_SetAppAsDefaultForGivenCategoryByType@@YGJPBGPAUHKEY__@@W4ASSOCIATIONTYPE@@@Z @ 0x69AC29F3 (-_SetAppAsDefaultForGivenCategoryByType@@YGJPBGPAUHKEY__@@W4ASSOCIATIONTYPE@@@Z.c)
 *     _GenerateUserAssocChangeNotification@4 @ 0x69CC521C (_GenerateUserAssocChangeNotification@4.c)
 */

int __userpurge CApplicationAssociationRegistration::_SetAppAsDefaultAll@<eax>(
        HKEY a1@<ebx>,
        unsigned __int16 *a2,
        bool a3)
{
  int AppPathKey; // esi
  int v5; // ebx
  int v6; // eax
  HKEY v8; // [esp-4h] [ebp-B0h]
  enum ASSOCIATIONLEVEL v9; // [esp+0h] [ebp-ACh]
  enum ASSOCIATIONTYPE v10; // [esp+0h] [ebp-ACh]
  enum ASSOCIATIONTYPE v11; // [esp+0h] [ebp-ACh]
  HKEY *v12; // [esp+4h] [ebp-A8h]
  HKEY hKey; // [esp+8h] [ebp-A4h] BYREF
  HKEY__ v14; // [esp+Ch] [ebp-A0h] BYREF
  __int16 v15; // [esp+5Ah] [ebp-52h]

  AppPathKey = -2147024809;
  if ( a2 )
  {
    hKey = 0;
    AppPathKey = _GetAppPathKey(1, (unsigned __int16 *)&hKey, v9, v12);
    if ( AppPathKey >= 0 )
    {
      v5 = _SetAppAsDefaultForGivenCategoryByType((const unsigned __int16 *)2, a1, v10);
      v6 = _SetAppAsDefaultForGivenCategoryByType((const unsigned __int16 *)3, v8, v11);
      AppPathKey = 0;
      if ( v5 < 0 )
        AppPathKey = v5;
      if ( v6 < 0 )
        AppPathKey = v6;
      if ( GetBrowserProgIdsFromRegistry((HKEY)a2, &v14) >= 0 && LOWORD(v14.unused) && v15 )
        GenerateUserAssocChangeNotification(L"http");
      RegCloseKey(hKey);
    }
  }
  return AppPathKey;
}
