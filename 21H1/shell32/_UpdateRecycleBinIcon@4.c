/*
 * XREFs of _UpdateRecycleBinIcon@4 @ 0x698FA53A
 * Callers:
 *     ?_UpdateRecycleBinIcon@@YGXXZ @ 0x698FA241 (-_UpdateRecycleBinIcon@@YGXXZ.c)
 *     _BBPurgeAll@12 @ 0x69AD4CF2 (_BBPurgeAll@12.c)
 *     ?_HaveDeletedItems@CBitBucketViewCB@@SGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x69AF5500 (-_HaveDeletedItems@CBitBucketViewCB@@SGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z.c)
 *     ?FinishOperations@CRecycleBinFinishOperation@@UAGJJ@Z @ 0x69B98620 (-FinishOperations@CRecycleBinFinishOperation@@UAGJJ@Z.c)
 *     ?SuspendUpdating@CRecycleBinManager@@UAGJH@Z @ 0x69B98DD0 (-SuspendUpdating@CRecycleBinManager@@UAGJH@Z.c)
 *     ?_CompactAndPurgeThread@CRecycleBinManager@@CGKPAX@Z @ 0x69B98F30 (-_CompactAndPurgeThread@CRecycleBinManager@@CGKPAX@Z.c)
 *     ?s_CheckRestoredFiles@CFSDropTargetHelper@@CGXPBG@Z @ 0x69C0B633 (-s_CheckRestoredFiles@CFSDropTargetHelper@@CGXPBG@Z.c)
 * Callees:
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _LookupBackIconIndex@12 @ 0x6995EFDB (_LookupBackIconIndex@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHUpdateImageW@16 @ 0x69AB51B0 (_SHUpdateImageW@16.c)
 *     ?_SetLowRightsSACL@@YGJPAUHKEY__@@@Z @ 0x69AE03DC (-_SetLowRightsSACL@@YGJPAUHKEY__@@@Z.c)
 */

void __thiscall UpdateRecycleBinIcon(void *this)
{
  const WCHAR *v2; // esi
  const WCHAR *v3; // eax
  const WCHAR *v4; // eax
  unsigned int v5; // kr10_4
  const WCHAR *v6; // eax
  PWSTR v7; // eax
  PWSTR v8; // edi
  int v9; // esi
  int v10; // eax
  HKEY v11; // [esp+0h] [ebp-868h]
  unsigned int v12; // [esp+0h] [ebp-868h]
  const unsigned __int16 *v13; // [esp+4h] [ebp-864h]
  const unsigned __int16 *v14; // [esp+4h] [ebp-864h]
  HKEY v15; // [esp+10h] [ebp-858h] BYREF
  HKEY hKey; // [esp+14h] [ebp-854h] BYREF
  DWORD Type; // [esp+18h] [ebp-850h] BYREF
  DWORD cbData; // [esp+1Ch] [ebp-84Ch] BYREF
  WCHAR String1[264]; // [esp+20h] [ebp-848h] BYREF
  WCHAR String2[264]; // [esp+230h] [ebp-638h] BYREF
  WCHAR pszStart[264]; // [esp+440h] [ebp-428h] BYREF
  unsigned __int16 Data[260]; // [esp+650h] [ebp-218h] BYREF
  __int16 v23; // [esp+858h] [ebp-10h]

  v15 = 0;
  hKey = 0;
  if ( (int)SHRegGetCLSIDKey(&CLSID_RecycleBin, L"DefaultIcon", 0, 0, 1, &v15) < 0 )
    goto LABEL_8;
  v2 = L"Full";
  if ( (int)SHRegGetCLSIDKey(&CLSID_RecycleBin, L"DefaultIcon", 1, 0, 3, &hKey) < 0 )
  {
    if ( (int)SHRegGetCLSIDKey(&CLSID_RecycleBin, L"DefaultIcon", 1, 1, 3, &hKey) < 0 )
      goto LABEL_8;
    _SetLowRightsSACL(v11);
    cbData = 520;
    v23 = 0;
    if ( RegQueryValueExW(v15, 0, 0, &Type, (LPBYTE)Data, &cbData) )
      goto LABEL_8;
    RegSetValueExW(hKey, 0, 0, Type, (const BYTE *)Data, 2 * wcslen(Data) + 2);
    cbData = 520;
    v23 = 0;
    if ( RegQueryValueExW(v15, L"Full", 0, &Type, (LPBYTE)Data, &cbData) )
      goto LABEL_8;
    RegSetValueExW(hKey, L"Full", 0, Type, (const BYTE *)Data, 2 * wcslen(Data) + 2);
    cbData = 520;
    v23 = 0;
    if ( RegQueryValueExW(v15, L"Empty", 0, &Type, (LPBYTE)Data, &cbData) )
      goto LABEL_8;
    RegSetValueExW(hKey, L"Empty", 0, Type, (const BYTE *)Data, 2 * wcslen(Data) + 2);
  }
  cbData = 520;
  v23 = 0;
  if ( RegQueryValueExW(hKey, 0, 0, &Type, (LPBYTE)Data, &cbData) )
  {
    cbData = 520;
    v23 = 0;
    if ( RegQueryValueExW(v15, 0, 0, &Type, (LPBYTE)Data, &cbData) )
      goto LABEL_8;
    RegSetValueExW(hKey, 0, 0, Type, (const BYTE *)Data, 2 * wcslen(Data) + 2);
  }
  StringCchCopyW(Data, (unsigned int)v11, v13);
  cbData = 520;
  v23 = 0;
  v3 = L"Full";
  if ( !this )
    v3 = L"Empty";
  if ( !RegQueryValueExW(hKey, v3, 0, &Type, (LPBYTE)Data, &cbData) )
    goto LABEL_7;
  cbData = 520;
  v23 = 0;
  v4 = L"Full";
  if ( !this )
    v4 = L"Empty";
  if ( !RegQueryValueExW(v15, v4, 0, &Type, (LPBYTE)Data, &cbData) )
  {
    v5 = wcslen(Data);
    v6 = L"Full";
    if ( !this )
      v6 = L"Empty";
    RegSetValueExW(hKey, v6, 0, Type, (const BYTE *)Data, 2 * v5 + 2);
LABEL_7:
    StringCchCopyW(Data, v12, v14);
    if ( lstrcmpiW(String1, String2) )
    {
      cbData = 520;
      v23 = 0;
      if ( !this )
        v2 = L"Empty";
      if ( !RegQueryValueExW(hKey, v2, 0, &Type, (LPBYTE)Data, &cbData) )
        RegSetValueExW(hKey, 0, 0, Type, (const BYTE *)Data, 2 * wcslen(Data) + 2);
      if ( SHExpandEnvironmentStringsW(String2, pszStart, 261) )
      {
        v7 = StrRChrW(pszStart, 0, 0x2Cu);
        v8 = v7;
        if ( v7 )
        {
          v9 = StrToIntW(v7 + 1);
          *v8 = 0;
          v10 = LookupBackIconIndex(pszStart, v9, 0);
          SHUpdateImageW(pszStart, v9, 0, v10);
          SHChangeNotify(0, 0x1000u, 0, 0);
        }
      }
    }
  }
LABEL_8:
  if ( v15 )
    RegCloseKey(v15);
  if ( hKey )
    RegCloseKey(hKey);
}
