/*
 * XREFs of ?_QueryAppIsDefaultAll@CApplicationAssociationRegistration@@AAEJW4ASSOCIATIONLEVEL@@PBGPAH@Z @ 0x69AC270C
 * Callers:
 *     ?QueryAppIsDefaultAll@?QIApplicationAssociationRegistrationInternal@@CApplicationAssociationRegistration@@UAGJW4ASSOCIATIONLEVEL@@PBGPAH@Z @ 0x69AC0CB0 (-QueryAppIsDefaultAll@-QIApplicationAssociationRegistrationInternal@@CApplicationAssociationRegi.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CheckAssociationsForType@CApplicationAssociationRegistration@@AAEJPAUHKEY__@@W4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PAH@Z @ 0x69AC17D6 (-_CheckAssociationsForType@CApplicationAssociationRegistration@@AAEJPAUHKEY__@@W4ASSOCIATIONTYPE.c)
 *     ?_GetAppPathKey@@YGJPBGW4ASSOCIATIONLEVEL@@PAPAUHKEY__@@@Z @ 0x69AC2026 (-_GetAppPathKey@@YGJPBGW4ASSOCIATIONLEVEL@@PAPAUHKEY__@@@Z.c)
 */

int __userpurge CApplicationAssociationRegistration::_QueryAppIsDefaultAll@<eax>(
        CApplicationAssociationRegistration *this@<ecx>,
        enum ASSOCIATIONLEVEL a2@<edi>,
        enum ASSOCIATIONLEVEL a3,
        const unsigned __int16 *a4,
        int *a5)
{
  int AppPathKey; // esi
  HKEY *v8; // [esp+0h] [ebp-18h]
  int v9; // [esp+Ch] [ebp-Ch] BYREF
  HKEY hKey; // [esp+10h] [ebp-8h] BYREF

  AppPathKey = -2147024809;
  if ( a4 )
  {
    if ( a5 )
    {
      *a5 = 0;
      hKey = 0;
      AppPathKey = _GetAppPathKey(a3, (unsigned __int16 *)&hKey, a2, v8);
      if ( AppPathKey >= 0 )
      {
        AppPathKey = CApplicationAssociationRegistration::_CheckAssociationsForType(
                       this,
                       hKey,
                       AT_FILEEXTENSION,
                       a3,
                       &v9);
        if ( AppPathKey >= 0 )
        {
          if ( v9 )
          {
            AppPathKey = CApplicationAssociationRegistration::_CheckAssociationsForType(
                           this,
                           hKey,
                           AT_URLPROTOCOL,
                           a3,
                           &v9);
            if ( AppPathKey >= 0 )
            {
              if ( v9 )
              {
                AppPathKey = CApplicationAssociationRegistration::_CheckAssociationsForType(
                               this,
                               hKey,
                               AT_STARTMENUCLIENT,
                               a3,
                               &v9);
                if ( AppPathKey >= 0 )
                {
                  if ( v9 )
                  {
                    AppPathKey = CApplicationAssociationRegistration::_CheckAssociationsForType(
                                   this,
                                   hKey,
                                   AT_MIMETYPE,
                                   a3,
                                   &v9);
                    if ( AppPathKey >= 0 )
                    {
                      if ( v9 )
                        *a5 = 1;
                    }
                  }
                }
              }
            }
          }
        }
        RegCloseKey(hKey);
      }
    }
  }
  return AppPathKey;
}
