/*
 * XREFs of ?_CreatePersistenceKey@CPickerStatePersistence@@AAEJKPAPAUHKEY__@@@Z @ 0x1033C595
 * Callers:
 *     ?GetUniqueId@CPickerStatePersistence@@QAEJPAU_GUID@@@Z @ 0x1033BF19 (-GetUniqueId@CPickerStatePersistence@@QAEJPAU_GUID@@@Z.c)
 *     ?PersistLastLocation@CPickerStatePersistence@@QAEJPAUIShellItem@@@Z @ 0x1033C148 (-PersistLastLocation@CPickerStatePersistence@@QAEJPAUIShellItem@@@Z.c)
 * Callees:
 *     ?GetStateRegKey@CallerIdentity@@YGJPAXPBGKPAPAUHKEY__@@@Z @ 0x100AD476 (-GetStateRegKey@CallerIdentity@@YGJPAXPBGKPAPAUHKEY__@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_GetStateHandle@CPickerStatePersistence@@AAEJPAPAX@Z @ 0x1033C7F6 (-_GetStateHandle@CPickerStatePersistence@@AAEJPAPAX@Z.c)
 */

int __thiscall CPickerStatePersistence::_CreatePersistenceKey(LPCWSTR *this, unsigned int a2, HKEY *a3)
{
  signed int StateHandle; // esi
  LSTATUS v5; // eax
  bool v6; // sf
  LSTATUS v7; // eax
  bool v8; // sf
  LSTATUS Key; // eax
  HKEY v10; // eax
  HKEY v11; // eax
  HKEY v12; // eax
  const unsigned __int16 *v14; // [esp+0h] [ebp-2Ch]
  unsigned int v15; // [esp+4h] [ebp-28h]
  HKEY *v16; // [esp+8h] [ebp-24h]
  void *v17; // [esp+10h] [ebp-1Ch] BYREF
  HKEY hKey; // [esp+14h] [ebp-18h] BYREF
  HKEY phkResult; // [esp+18h] [ebp-14h] BYREF
  HKEY v20; // [esp+1Ch] [ebp-10h] BYREF
  int v21; // [esp+28h] [ebp-4h]

  *a3 = 0;
  StateHandle = CPickerStatePersistence::_GetStateHandle((CPickerStatePersistence *)this, &v17);
  if ( StateHandle >= 0 )
  {
    hKey = 0;
    v21 = 0;
    StateHandle = CallerIdentity::GetStateRegKey(0, (int)v17, 0x2001Fu, &hKey, v14, v15, v16);
    if ( StateHandle >= 0 )
    {
      phkResult = 0;
      LOBYTE(v21) = 1;
      v5 = RegCreateKeyExW(hKey, L"PersistedPickerData", 0, 0, 0, 0x2001Fu, 0, &phkResult, 0);
      StateHandle = v5;
      v6 = v5 < 0;
      if ( v5 > 0 )
      {
        StateHandle = (unsigned __int16)v5 | 0x80070000;
        v6 = 1;
      }
      if ( !v6 )
      {
        v20 = 0;
        LOBYTE(v21) = 2;
        v7 = RegCreateKeyExW(phkResult, this[1], 0, 0, 0, 0x2001Fu, 0, &v20, 0);
        StateHandle = v7;
        v8 = v7 < 0;
        if ( v7 > 0 )
        {
          StateHandle = (unsigned __int16)v7 | 0x80070000;
          v8 = 1;
        }
        if ( !v8 )
        {
          Key = RegCreateKeyExW(v20, this[2], 0, 0, 0, 0x2001Fu, 0, a3, 0);
          StateHandle = Key;
          if ( Key > 0 )
            StateHandle = (unsigned __int16)Key | 0x80070000;
        }
        LOBYTE(v21) = 1;
        v10 = v20;
        v20 = 0;
        if ( v10 )
          RegCloseKey(v10);
      }
      LOBYTE(v21) = 0;
      v11 = phkResult;
      phkResult = 0;
      if ( v11 )
        RegCloseKey(v11);
    }
    CloseState(v17);
    v21 = -1;
    v12 = hKey;
    hKey = 0;
    if ( v12 )
      RegCloseKey(v12);
  }
  return StateHandle;
}
