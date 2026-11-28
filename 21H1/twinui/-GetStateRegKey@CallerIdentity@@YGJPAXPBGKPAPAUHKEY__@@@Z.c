/*
 * XREFs of ?GetStateRegKey@CallerIdentity@@YGJPAXPBGKPAPAUHKEY__@@@Z @ 0x100AD476
 * Callers:
 *     _lambda_b204fc5d6a0ce408215d44cbfffe1aac_::operator() @ 0x10144E3C (_lambda_b204fc5d6a0ce408215d44cbfffe1aac_--operator().c)
 *     ?_CreatePersistenceKey@CPickerStatePersistence@@AAEJKPAPAUHKEY__@@@Z @ 0x1033C595 (-_CreatePersistenceKey@CPickerStatePersistence@@AAEJKPAPAUHKEY__@@@Z.c)
 *     ?_GetPersistenceKey@CPickerStatePersistence@@AAEJKPAPAUHKEY__@@@Z @ 0x1033C6CC (-_GetPersistenceKey@CPickerStatePersistence@@AAEJKPAPAUHKEY__@@@Z.c)
 *     ?GetManifestedOrientationPreference@CallerIdentity@@YGJPBGPAW4ORIENTATION_PREFERENCE@@@Z @ 0x103E4C09 (-GetManifestedOrientationPreference@CallerIdentity@@YGJPBGPAW4ORIENTATION_PREFERENCE@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

unsigned int __userpurge CallerIdentity::GetStateRegKey@<eax>(
        const WCHAR *a1@<edx>,
        int a2@<ecx>,
        REGSAM samDesired,
        PHKEY phkResult,
        const unsigned __int16 *a5,
        unsigned int a6,
        HKEY *a7)
{
  unsigned int v7; // edi
  signed int LastError; // eax
  bool v9; // sf
  int v10; // ecx
  int v11; // eax
  WCHAR *v12; // esi
  signed int v13; // eax
  bool v14; // sf
  LSTATUS v15; // eax
  LSTATUS v16; // eax
  bool v17; // sf
  LSTATUS Key; // eax
  WCHAR *v19; // eax
  HKEY v20; // eax
  LPCWSTR lpSubKey; // [esp+14h] [ebp-Ch] BYREF
  int v25; // [esp+18h] [ebp-8h] BYREF
  HKEY hKey; // [esp+1Ch] [ebp-4h] BYREF

  *phkResult = 0;
  v25 = 0;
  if ( GetSystemAppDataKey(a2, 0, 0, &v25) )
    return -2147418113;
  LastError = GetLastError();
  v7 = LastError;
  v9 = LastError < 0;
  if ( LastError > 0 )
  {
    v7 = (unsigned __int16)LastError | 0x80070000;
    v9 = 1;
  }
  if ( !v9 )
    return -2147467259;
  if ( v7 == -2147024774 && v25 )
  {
    lpSubKey = 0;
    CoTaskMemFree(0);
    v11 = _AllocStringWorker<CTCoAllocPolicy>(0, v25, v10, &lpSubKey);
    v12 = (WCHAR *)lpSubKey;
    v7 = v11;
    if ( v11 >= 0 )
    {
      hKey = 0;
      if ( GetSystemAppDataKey(a2, &hKey, lpSubKey, &v25) )
      {
        if ( a1 )
        {
          lpSubKey = 0;
          v16 = RegOpenKeyExW(hKey, v12, 0, 0x2001Fu, (PHKEY)&lpSubKey);
          v7 = v16;
          v17 = v16 < 0;
          if ( v16 > 0 )
          {
            v7 = (unsigned __int16)v16 | 0x80070000;
            v17 = 1;
          }
          if ( !v17 )
          {
            Key = RegCreateKeyExW((HKEY)lpSubKey, a1, 0, 0, 0, samDesired, 0, phkResult, 0);
            v7 = Key;
            if ( Key > 0 )
              v7 = (unsigned __int16)Key | 0x80070000;
          }
          v19 = (WCHAR *)lpSubKey;
          lpSubKey = 0;
          if ( v19 )
            RegCloseKey((HKEY)v19);
        }
        else
        {
          v15 = RegOpenKeyExW(hKey, v12, 0, samDesired, phkResult);
          v7 = v15;
          if ( v15 > 0 )
            v7 = (unsigned __int16)v15 | 0x80070000;
        }
      }
      else
      {
        v13 = GetLastError();
        v7 = v13;
        v14 = v13 < 0;
        if ( v13 > 0 )
        {
          v7 = (unsigned __int16)v13 | 0x80070000;
          v14 = 1;
        }
        if ( !v14 )
          v7 = -2147467259;
      }
      v20 = hKey;
      hKey = 0;
      if ( v20 )
        RegCloseKey(v20);
    }
    CoTaskMemFree(v12);
  }
  return v7;
}
