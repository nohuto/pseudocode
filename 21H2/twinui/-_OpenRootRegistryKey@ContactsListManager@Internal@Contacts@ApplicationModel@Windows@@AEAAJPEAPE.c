/*
 * XREFs of ?_OpenRootRegistryKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAPEAUHKEY__@@@Z @ 0x180439FD0
 * Callers:
 *     ?RuntimeClassInitialize@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@@Z @ 0x180439AE8 (-RuntimeClassInitialize@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEA.c)
 * Callees:
 *     ?_SetAclForRootKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUHKEY__@@@Z @ 0x18043A0B4 (-_SetAclForRootKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUHKEY.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactsListManager::_OpenRootRegistryKey(
        Windows::ApplicationModel::Contacts::Internal::ContactsListManager *this,
        HKEY *a2)
{
  LSTATUS v3; // eax
  Windows::ApplicationModel::Contacts::Internal::ContactsListManager *v4; // rcx
  signed int v5; // ebx
  HKEY v6; // rax
  Windows::ApplicationModel::Contacts::Internal::ContactsListManager *v8; // [rsp+60h] [rbp+8h] BYREF
  HKEY v9; // [rsp+70h] [rbp+18h] BYREF

  v8 = this;
  v9 = 0LL;
  v3 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ContactsMRU",
         0,
         0LL,
         0,
         0xF003Fu,
         0LL,
         &v9,
         (LPDWORD)&v8);
  v5 = v3;
  if ( v3 > 0 )
    v5 = (unsigned __int16)v3 | 0x80070000;
  if ( v5 >= 0 )
  {
    if ( (_DWORD)v8 == 1 )
    {
      v5 = Windows::ApplicationModel::Contacts::Internal::ContactsListManager::_SetAclForRootKey(v4, v9);
      if ( v5 >= 0 )
      {
LABEL_8:
        v6 = 0LL;
        *a2 = v9;
        goto LABEL_10;
      }
      RegDeleteKeyW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ContactsMRU");
    }
    if ( v5 >= 0 )
      goto LABEL_8;
  }
  v6 = v9;
LABEL_10:
  v9 = 0LL;
  if ( v6 )
    RegCloseKey(v6);
  return (unsigned int)v5;
}
