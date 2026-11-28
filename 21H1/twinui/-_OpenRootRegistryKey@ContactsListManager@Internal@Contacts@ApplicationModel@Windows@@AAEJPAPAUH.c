/*
 * XREFs of ?_OpenRootRegistryKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AAEJPAPAUHKEY__@@@Z @ 0x103FEABD
 * Callers:
 *     ?RuntimeClassInitialize@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@QAEJPAUHSTRING__@@@Z @ 0x103FE73C (-RuntimeClassInitialize@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@QAEJPAUH.c)
 * Callees:
 *     ?_SetAclForRootKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AAEJPAUHKEY__@@@Z @ 0x103FEB4B (-_SetAclForRootKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AAEJPAUHKEY__.c)
 */

int __thiscall Windows::ApplicationModel::Contacts::Internal::ContactsListManager::_OpenRootRegistryKey(
        Windows::ApplicationModel::Contacts::Internal::ContactsListManager *this,
        HKEY *a2)
{
  LSTATUS v2; // eax
  Windows::ApplicationModel::Contacts::Internal::ContactsListManager *v3; // ecx
  signed int v4; // esi
  bool v5; // sf
  HKEY v6; // edx
  DWORD dwDisposition; // [esp+Ch] [ebp-8h] BYREF
  HKEY phkResult; // [esp+10h] [ebp-4h] BYREF

  phkResult = 0;
  v2 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ContactsMRU",
         0,
         0,
         0,
         0xF003Fu,
         0,
         &phkResult,
         &dwDisposition);
  v4 = v2;
  v5 = v2 < 0;
  if ( v2 > 0 )
  {
    v4 = (unsigned __int16)v2 | 0x80070000;
    v5 = 1;
  }
  if ( !v5 )
  {
    if ( dwDisposition == 1 )
    {
      v4 = Windows::ApplicationModel::Contacts::Internal::ContactsListManager::_SetAclForRootKey(v3, phkResult);
      if ( v4 >= 0 )
      {
LABEL_8:
        v6 = 0;
        *a2 = phkResult;
        goto LABEL_10;
      }
      RegDeleteKeyW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ContactsMRU");
    }
    if ( v4 >= 0 )
      goto LABEL_8;
  }
  v6 = phkResult;
LABEL_10:
  phkResult = 0;
  if ( v6 )
    RegCloseKey(v6);
  return v4;
}
