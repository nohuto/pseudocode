/*
 * XREFs of ?_QueryAppIsDefaultAll@CApplicationAssociationRegistration@@AEAAJW4ASSOCIATIONLEVEL@@PEBGPEAH@Z @ 0x1802B2674
 * Callers:
 *     ?QueryAppIsDefaultAll@?QIApplicationAssociationRegistrationInternal@@CApplicationAssociationRegistration@@UEAAJW4ASSOCIATIONLEVEL@@PEBGPEAH@Z @ 0x1802B0350 (-QueryAppIsDefaultAll@-QIApplicationAssociationRegistrationInternal@@CApplicationAssociationRegi.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_CheckAssociationsForType@CApplicationAssociationRegistration@@AEAAJPEAUHKEY__@@W4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAH@Z @ 0x1802B128C (-_CheckAssociationsForType@CApplicationAssociationRegistration@@AEAAJPEAUHKEY__@@W4ASSOCIATIONTY.c)
 *     ?_GetAppPathKey@@YAJPEBGW4ASSOCIATIONLEVEL@@PEAPEAUHKEY__@@@Z @ 0x1802B1D98 (-_GetAppPathKey@@YAJPEBGW4ASSOCIATIONLEVEL@@PEAPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall CApplicationAssociationRegistration::_QueryAppIsDefaultAll(
        CApplicationAssociationRegistration *this,
        enum ASSOCIATIONLEVEL a2,
        const unsigned __int16 *a3,
        int *a4)
{
  int AppPathKey; // ebx
  int v9; // [rsp+30h] [rbp-20h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-18h] BYREF

  AppPathKey = -2147024809;
  if ( a3 )
  {
    if ( a4 )
    {
      *a4 = 0;
      hKey = 0LL;
      AppPathKey = _GetAppPathKey(a3, a2, &hKey);
      if ( AppPathKey >= 0 )
      {
        AppPathKey = CApplicationAssociationRegistration::_CheckAssociationsForType(
                       this,
                       hKey,
                       AT_FILEEXTENSION,
                       a2,
                       &v9);
        if ( AppPathKey >= 0 )
        {
          if ( v9 )
          {
            AppPathKey = CApplicationAssociationRegistration::_CheckAssociationsForType(
                           this,
                           hKey,
                           AT_URLPROTOCOL,
                           a2,
                           &v9);
            if ( AppPathKey >= 0 )
            {
              if ( v9 )
              {
                AppPathKey = CApplicationAssociationRegistration::_CheckAssociationsForType(
                               this,
                               hKey,
                               AT_STARTMENUCLIENT,
                               a2,
                               &v9);
                if ( AppPathKey >= 0 )
                {
                  if ( v9 )
                  {
                    AppPathKey = CApplicationAssociationRegistration::_CheckAssociationsForType(
                                   this,
                                   hKey,
                                   AT_MIMETYPE,
                                   a2,
                                   &v9);
                    if ( AppPathKey >= 0 )
                    {
                      if ( v9 )
                        *a4 = 1;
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
  return (unsigned int)AppPathKey;
}
