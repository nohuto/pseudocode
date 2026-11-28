/*
 * XREFs of ?_GetSetByRegKey@CRegTreeOptions@@IAEJPAXPAKPAE1W4REG_CMD@@@Z @ 0x69B9CD95
 * Callers:
 *     ?_RegGetSetSetting@CRegTreeOptions@@IAEJPAXPAKPAE1W4REG_CMD@@@Z @ 0x69B9D694 (-_RegGetSetSetting@CRegTreeOptions@@IAEJPAXPAKPAE1W4REG_CMD@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

LSTATUS __fastcall CRegTreeOptions::_GetSetByRegKey(
        const WCHAR *a1,
        int a2,
        HUSKEY hUSKey,
        DWORD *a4,
        va_list a5,
        DWORD *a6,
        int a7)
{
  va_list v7; // edi
  LSTATUS v8; // eax
  LSTATUS v9; // eax
  LSTATUS result; // eax
  unsigned __int16 *v11; // eax
  LSTATUS v12; // eax
  int v13; // ecx
  LSTATUS v14; // esi
  HLOCAL v15; // eax
  HLOCAL v16; // eax
  int v17; // ecx
  void *v18; // eax
  _DWORD *v19; // eax
  _DWORD *v20; // edi
  SIZE_T v21; // [esp-4h] [ebp-664h]
  DWORD v22; // [esp+Ch] [ebp-654h]
  HKEY hKey; // [esp+1Ch] [ebp-644h] BYREF
  unsigned int v24; // [esp+20h] [ebp-640h] BYREF
  HKEY phkResult; // [esp+24h] [ebp-63Ch] BYREF
  HLOCAL hMem; // [esp+28h] [ebp-638h] BYREF
  DWORD dwDisposition; // [esp+2Ch] [ebp-634h] BYREF
  DWORD dwType; // [esp+30h] [ebp-630h] BYREF
  int pvData; // [esp+34h] [ebp-62Ch] BYREF
  BOOL v30; // [esp+38h] [ebp-628h] BYREF
  DWORD pcbData; // [esp+3Ch] [ebp-624h] BYREF
  LPCWSTR lpSubKey; // [esp+40h] [ebp-620h] BYREF
  unsigned __int16 v33[260]; // [esp+44h] [ebp-61Ch] BYREF
  unsigned __int16 v34[260]; // [esp+24Ch] [ebp-414h] BYREF
  WCHAR pszValue[260]; // [esp+454h] [ebp-20Ch] BYREF

  pvData = -1;
  v7 = a5;
  lpSubKey = a1;
  v22 = *a6;
  pcbData = 4;
  v8 = SHRegQueryUSValueW(hUSKey, L"Mask", 0, &pvData, &pcbData, 0, 0, 0);
  pcbData = 4;
  v24 = 0;
  v30 = v8 == 0;
  v9 = SHRegQueryUSValueW(hUSKey, L"Offset", 0, &v24, &pcbData, 0, 0, 0);
  hKey = HKEY_CURRENT_USER;
  pcbData = 4;
  hMem = (HLOCAL)(v9 == 0);
  if ( SHRegQueryUSValueW(hUSKey, L"HKeyRoot", 0, &hKey, &pcbData, 0, 0, 0) )
    hKey = HKEY_CURRENT_USER;
  pcbData = 520;
  result = SHRegQueryUSValueW(hUSKey, L"RegPath", 0, v34, &pcbData, 0, 0, 0);
  if ( !result )
  {
    if ( *((_DWORD *)lpSubKey + 5) )
    {
      if ( StringCchPrintfW(a5, v33, 260, v34, *((_DWORD *)lpSubKey + 5)) < 0 )
        return 122;
      v11 = v33;
    }
    else
    {
      v11 = v34;
    }
    lpSubKey = v11;
    pcbData = 520;
    v12 = SHRegQueryUSValueW(hUSKey, L"ValueName", 0, pszValue, &pcbData, 0, 0, 0);
    v13 = a7;
    v14 = v12;
    if ( v12 )
      goto LABEL_50;
    v14 = RegCreateKeyExW(hKey, lpSubKey, 0, 0, 0, 2 * (a7 == 0) + 1, 0, &phkResult, &dwDisposition);
    if ( v14 )
    {
LABEL_49:
      v13 = a7;
LABEL_50:
      if ( v13 == 1 )
      {
        if ( v14 )
        {
          *a6 = v22;
          return SHRegQueryUSValueW(hUSKey, L"DefaultValue", a4, v7, a6, 0, 0, 0);
        }
      }
      return v14;
    }
    if ( a7 )
    {
      if ( a7 == 1 )
      {
        if ( !hMem )
        {
          v14 = SHQueryValueExW(phkResult, pszValue, 0, a4, a5, a6);
LABEL_28:
          if ( !v14 && v30 )
          {
            if ( *a6 < 4 )
              v14 = 234;
            else
              *(_DWORD *)a5 &= pvData;
          }
          goto LABEL_48;
        }
        v14 = SHQueryValueExW(phkResult, pszValue, 0, 0, 0, (DWORD *)&lpSubKey);
        if ( !v14 )
        {
          LODWORD(v21) = lpSubKey;
          v15 = LocalAlloc(0x40u, v21);
          hMem = v15;
          if ( v15 )
          {
            v14 = SHQueryValueExW(phkResult, pszValue, 0, a4, v15, (DWORD *)&lpSubKey);
            if ( v14 )
            {
              v16 = hMem;
            }
            else
            {
              if ( *a6 < 4 )
              {
                v16 = hMem;
                v14 = 234;
              }
              else
              {
                v16 = hMem;
                if ( v24 >= (unsigned int)lpSubKey >> 2 )
                  v17 = 0;
                else
                  v17 = *((_DWORD *)hMem + v24);
                *(_DWORD *)a5 = v17;
                v14 = 0;
              }
              *a6 = 4;
            }
            LocalFree(v16);
          }
          else
          {
            v14 = 8;
          }
          goto LABEL_28;
        }
      }
    }
    else
    {
      if ( hMem || v30 )
      {
        v14 = SHQueryValueExW(phkResult, pszValue, 0, 0, 0, (DWORD *)&hMem);
        if ( v14 == 2 )
        {
          lpSubKey = (LPCWSTR)4;
          v14 = SHRegQueryUSValueW(hUSKey, L"DefaultValue", &dwType, &v30, (DWORD *)&lpSubKey, 0, 0, 0);
          if ( v14 )
            goto LABEL_48;
          v14 = SHSetValueW(phkResult, 0, pszValue, dwType, &v30, (DWORD)lpSubKey);
          v18 = (void *)lpSubKey;
          hMem = (HLOCAL)lpSubKey;
        }
        else
        {
          v18 = hMem;
        }
        if ( !v14 )
        {
          LODWORD(v21) = v18;
          v19 = LocalAlloc(0x40u, v21);
          v20 = v19;
          if ( v19 )
          {
            v14 = SHQueryValueExW(phkResult, pszValue, 0, a4, v19, (DWORD *)&hMem);
            if ( !v14 && v24 < (unsigned int)hMem >> 2 )
            {
              v20[v24] &= ~pvData;
              v20[v24] |= *(_DWORD *)a5;
              v14 = SHSetValueW(phkResult, 0, pszValue, *a4, v20, (DWORD)hMem);
            }
            LocalFree(v20);
          }
          else
          {
            v14 = 8;
          }
          v7 = a5;
        }
        goto LABEL_48;
      }
      v14 = SHSetValueW(phkResult, 0, pszValue, *a4, a5, *a6);
    }
LABEL_48:
    RegCloseKey(phkResult);
    goto LABEL_49;
  }
  if ( a7 == 1 )
    return SHRegQueryUSValueW(hUSKey, L"DefaultValue", a4, a5, a6, 0, 0, 0);
  return result;
}
