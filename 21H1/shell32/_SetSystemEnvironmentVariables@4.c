/*
 * XREFs of _SetSystemEnvironmentVariables@4 @ 0x69A1CB40
 * Callers:
 *     _RegenerateUserEnvironment@8 @ 0x69A1C470 (_RegenerateUserEnvironment@8.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _ExpandUserEnvironmentStrings@16 @ 0x69A1BD14 (_ExpandUserEnvironmentStrings@16.c)
 *     _SetUserEnvironmentVariable@16 @ 0x69A1CE0B (_SetUserEnvironmentVariable@16.c)
 */

int __thiscall SetSystemEnvironmentVariables(WCHAR **this)
{
  int v1; // ebx
  LSTATUS v2; // eax
  bool v3; // sf
  DWORD v4; // esi
  BYTE *v5; // edi
  LSTATUS i; // eax
  DWORD v7; // eax
  DWORD v8; // ecx
  DWORD v9; // eax
  HLOCAL v10; // eax
  BYTE *j; // [esp-8h] [ebp-250h]
  SIZE_T v13; // [esp-4h] [ebp-24Ch]
  int v14; // [esp+10h] [ebp-238h] BYREF
  DWORD v15; // [esp+14h] [ebp-234h]
  WCHAR **v16; // [esp+18h] [ebp-230h]
  DWORD v17; // [esp+1Ch] [ebp-22Ch]
  HLOCAL hMem; // [esp+20h] [ebp-228h] BYREF
  HKEY phkResult; // [esp+24h] [ebp-224h] BYREF
  DWORD cbMaxValueLen; // [esp+28h] [ebp-220h] BYREF
  DWORD Type; // [esp+2Ch] [ebp-21Ch] BYREF
  DWORD cchValueName; // [esp+30h] [ebp-218h] BYREF
  DWORD cbData; // [esp+34h] [ebp-214h] BYREF
  WCHAR ValueName[262]; // [esp+38h] [ebp-210h] BYREF

  v16 = this;
  v1 = 0;
  v2 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"SYSTEM\\CurrentControlSet\\Control\\Session Manager\\Environment",
         0,
         0x20019u,
         &phkResult);
  v3 = v2 < 0;
  if ( v2 > 0 )
    v3 = 1;
  if ( !v3 )
  {
    cbMaxValueLen = 0;
    v1 = 1;
    if ( RegQueryInfoKeyW(phkResult, 0, 0, 0, 0, 0, 0, 0, 0, &cbMaxValueLen, 0, 0) < 0 )
      v4 = 4096;
    else
      v4 = (cbMaxValueLen + 1) >> 1;
    LODWORD(v13) = 2 * v4;
    v17 = 2 * v4;
    v5 = (BYTE *)LocalAlloc(0x40u, v13);
    if ( v5 )
    {
      cchValueName = 260;
      hMem = 0;
      if ( v4 >= 0x1000 )
        v4 = 4096;
      cbData = v17;
      for ( i = RegEnumValueW(phkResult, 0, ValueName, &cchValueName, 0, &Type, v5, &cbData);
            !i;
            i = RegEnumValueW(phkResult, (DWORD)hMem, ValueName, &cchValueName, 0, &Type, v5, &cbData) )
      {
        if ( cchValueName && Type == 1 && cbData >= 2 )
        {
          v7 = (cbData + 1) >> 1;
          if ( v7 >= v4 )
            v7 = v4;
          *(_WORD *)&v5[2 * v7 - 2] = 0;
          SetUserEnvironmentVariable(v16, ValueName, v5, 1);
        }
        cbData = v17;
        hMem = (char *)hMem + 1;
        cchValueName = 260;
      }
      v8 = 0;
      cbData = v17;
      for ( j = v5; ; j = v5 )
      {
        v15 = v8;
        cchValueName = 260;
        if ( RegEnumValueW(phkResult, v8, ValueName, &cchValueName, 0, &Type, j, &cbData) )
          break;
        if ( cchValueName && Type == 2 && cbData >= 2 )
        {
          hMem = 0;
          v9 = (cbData + 1) >> 1;
          if ( v9 >= v4 )
            v9 = v4;
          *(_WORD *)&v5[2 * v9 - 2] = 0;
          ExpandUserEnvironmentStrings(*v16, (const WCHAR *)v5, (PWCH *)&hMem, &v14);
          v10 = hMem;
          if ( !hMem )
          {
            v1 = 0;
            break;
          }
          if ( v14 >= 4096 )
            *((_WORD *)hMem + 4095) = 0;
          SetUserEnvironmentVariable(v16, ValueName, v10, 1);
          LocalFree(hMem);
        }
        cbData = v17;
        v8 = v15 + 1;
      }
      LocalFree(v5);
    }
    RegCloseKey(phkResult);
  }
  return v1;
}
