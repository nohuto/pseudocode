/*
 * XREFs of ?_InitializeFromRegistry@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPAUHKEY__@@PBG_N@Z @ 0x10120008
 * Callers:
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPAUHKEY__@@PBG1@Z @ 0x1010B643 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPAUHKEY.c)
 * Callees:
 *     ?_Attach@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXPAGI@Z @ 0x101200DA (-_Attach@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXPAGI@Z.c)
 */

int __stdcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_InitializeFromRegistry(
        HKEY hKey,
        LPCWSTR lpValueName,
        int a3)
{
  WCHAR *v3; // edi
  LSTATUS v4; // eax
  signed int v5; // esi
  bool v6; // sf
  BYTE *v7; // eax
  LSTATUS v8; // eax
  bool v9; // sf
  DWORD v10; // ebx
  DWORD v12; // eax
  WCHAR *v13; // eax
  DWORD v14; // esi
  DWORD v15; // eax
  SIZE_T v16; // [esp-4h] [ebp-24h]
  SIZE_T v17; // [esp-4h] [ebp-24h]
  DWORD nSize; // [esp+10h] [ebp-10h]
  DWORD nSizea; // [esp+10h] [ebp-10h]
  WCHAR *pv; // [esp+14h] [ebp-Ch]
  DWORD Type; // [esp+18h] [ebp-8h] BYREF
  DWORD cbData; // [esp+1Ch] [ebp-4h] BYREF

  cbData = 0;
  v3 = 0;
  v4 = RegQueryValueExW(hKey, lpValueName, 0, &Type, 0, &cbData);
  v5 = v4;
  v6 = v4 < 0;
  if ( v4 > 0 )
  {
    v5 = (unsigned __int16)v4 | 0x80070000;
    v6 = 1;
  }
  if ( !v6 )
  {
    if ( Type != 1 && Type != 2 || !cbData || (cbData & 1) != 0 )
      v5 = -2147024883;
    if ( v5 >= 0 )
    {
      LODWORD(v16) = cbData;
      v7 = (BYTE *)CoTaskMemAlloc(v16);
      v3 = (WCHAR *)v7;
      if ( !v7 )
        goto LABEL_17;
      v8 = RegQueryValueExW(hKey, lpValueName, 0, &Type, v7, &cbData);
      v5 = v8;
      v9 = v8 < 0;
      if ( v8 > 0 )
      {
        v5 = (unsigned __int16)v8 | 0x80070000;
        v9 = 1;
      }
      if ( !v9 )
      {
        v10 = (cbData >> 1) - 1;
        if ( Type != 2 )
          goto LABEL_13;
        v12 = ExpandEnvironmentStringsW(v3, 0, 0);
        nSize = v12;
        if ( !v12 )
          goto LABEL_13;
        LODWORD(v17) = 2 * v12;
        v13 = (WCHAR *)CoTaskMemAlloc(v17);
        pv = v13;
        if ( v13 )
        {
          v14 = nSize;
          v15 = ExpandEnvironmentStringsW(v3, v13, nSize);
          nSizea = v15;
          if ( v15 && v15 <= v14 )
          {
            v5 = 0;
            CoTaskMemFree(v3);
            v3 = pv;
            v10 = nSizea - 1;
LABEL_14:
            if ( v3[v10] )
            {
              v5 = -2147024883;
            }
            else
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Attach(v3, v10 + 1);
              v3 = 0;
            }
            goto LABEL_16;
          }
          v5 = -2147024774;
          CoTaskMemFree(pv);
LABEL_13:
          if ( v5 < 0 )
            goto LABEL_16;
          goto LABEL_14;
        }
LABEL_17:
        v5 = -2147024882;
      }
    }
  }
LABEL_16:
  CoTaskMemFree(v3);
  return v5;
}
