/*
 * XREFs of _SetEnvironmentVariables@8 @ 0x69A1C7CD
 * Callers:
 *     _RegenerateUserEnvironment@8 @ 0x69A1C470 (_RegenerateUserEnvironment@8.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _BuildEnvironmentPath@12 @ 0x69A1BB55 (_BuildEnvironmentPath@12.c)
 *     _ExpandUserEnvironmentStrings@16 @ 0x69A1BD14 (_ExpandUserEnvironmentStrings@16.c)
 *     _SetUserEnvironmentVariable@16 @ 0x69A1CE0B (_SetUserEnvironmentVariable@16.c)
 */

int __fastcall SetEnvironmentVariables(PWSTR *a1, const WCHAR *a2)
{
  int v2; // ebx
  LSTATUS v3; // eax
  bool v4; // sf
  DWORD v5; // esi
  BYTE *v6; // edi
  LSTATUS i; // eax
  DWORD v8; // eax
  DWORD v9; // ecx
  DWORD v10; // eax
  BYTE *j; // [esp-8h] [ebp-250h]
  SIZE_T v13; // [esp-4h] [ebp-24Ch]
  int v14; // [esp+10h] [ebp-238h] BYREF
  DWORD v15; // [esp+14h] [ebp-234h]
  DWORD v16; // [esp+18h] [ebp-230h]
  PWSTR *v17; // [esp+1Ch] [ebp-22Ch]
  HLOCAL hMem; // [esp+20h] [ebp-228h] BYREF
  HKEY phkResult; // [esp+24h] [ebp-224h] BYREF
  DWORD cbMaxValueLen; // [esp+28h] [ebp-220h] BYREF
  DWORD Type; // [esp+2Ch] [ebp-21Ch] BYREF
  DWORD cchValueName; // [esp+30h] [ebp-218h] BYREF
  DWORD cbData; // [esp+34h] [ebp-214h] BYREF
  WCHAR pszStr1[262]; // [esp+38h] [ebp-210h] BYREF

  v17 = a1;
  v2 = 0;
  v3 = RegOpenKeyExW(HKEY_CURRENT_USER, a2, 0, 0x20019u, &phkResult);
  v4 = v3 < 0;
  if ( v3 > 0 )
    v4 = 1;
  if ( !v4 )
  {
    cbMaxValueLen = 0;
    if ( RegQueryInfoKeyW(phkResult, 0, 0, 0, 0, 0, 0, 0, 0, &cbMaxValueLen, 0, 0) < 0 )
      v5 = 4096;
    else
      v5 = (cbMaxValueLen + 1) >> 1;
    LODWORD(v13) = 2 * v5;
    v16 = 2 * v5;
    v6 = (BYTE *)LocalAlloc(0x40u, v13);
    if ( v6 )
    {
      cchValueName = 260;
      hMem = 0;
      if ( v5 >= 0x1000 )
        v5 = 4096;
      cbData = v16;
      v2 = 1;
      for ( i = RegEnumValueW(phkResult, 0, pszStr1, &cchValueName, 0, &Type, v6, &cbData);
            !i;
            i = RegEnumValueW(phkResult, (DWORD)hMem, pszStr1, &cchValueName, 0, &Type, v6, &cbData) )
      {
        if ( cchValueName && Type == 1 && cbData >= 2 )
        {
          v8 = (cbData + 1) >> 1;
          if ( v8 >= v5 )
            v8 = v5;
          *(_WORD *)&v6[2 * v8 - 2] = 0;
          if ( StrCmpICW(pszStr1, L"Path") && StrCmpICW(pszStr1, L"LibPath") && StrCmpICW(pszStr1, L"Os2LibPath") )
            SetUserEnvironmentVariable(v17, pszStr1, v6, 1);
          else
            BuildEnvironmentPath(v17, pszStr1, (wchar_t *)v6);
        }
        cbData = v16;
        hMem = (char *)hMem + 1;
        cchValueName = 260;
      }
      v9 = 0;
      cbData = v16;
      for ( j = v6; ; j = v6 )
      {
        v15 = v9;
        cchValueName = 260;
        if ( RegEnumValueW(phkResult, v9, pszStr1, &cchValueName, 0, &Type, j, &cbData) )
          break;
        if ( cchValueName && Type == 2 && cbData >= 2 )
        {
          hMem = 0;
          v10 = (cbData + 1) >> 1;
          if ( v10 >= v5 )
            v10 = v5;
          *(_WORD *)&v6[2 * v10 - 2] = 0;
          ExpandUserEnvironmentStrings(*v17, (const WCHAR *)v6, (PWCH *)&hMem, &v14);
          if ( !hMem )
          {
            v2 = 0;
            break;
          }
          if ( StrCmpICW(pszStr1, L"Path") && StrCmpICW(pszStr1, L"LibPath") && StrCmpICW(pszStr1, L"Os2LibPath") )
            SetUserEnvironmentVariable(v17, pszStr1, hMem, 1);
          else
            BuildEnvironmentPath(v17, pszStr1, (wchar_t *)hMem);
          LocalFree(hMem);
        }
        cbData = v16;
        v9 = v15 + 1;
      }
      LocalFree(v6);
    }
    RegCloseKey(phkResult);
  }
  return v2;
}
