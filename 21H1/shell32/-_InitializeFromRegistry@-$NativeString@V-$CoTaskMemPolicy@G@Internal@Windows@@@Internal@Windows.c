/*
 * XREFs of ?_InitializeFromRegistry@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPAUHKEY__@@PBG_N@Z @ 0x69B5AE5A
 * Callers:
 *     ?Initialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QAEJXZ @ 0x69908B8E (-Initialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QAEJXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPAUHKEY__@@PBG1@Z @ 0x69B5A24A (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPAUHKEY.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_Attach@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXPAGI@Z @ 0x69B5AB43 (-_Attach@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXPAGI@Z.c)
 */

int __thiscall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_InitializeFromRegistry(
        _DWORD *this,
        HKEY hKey,
        LPCWSTR lpValueName,
        int a4)
{
  WCHAR *v4; // edi
  LSTATUS v5; // eax
  signed int v6; // esi
  bool v7; // sf
  BYTE *v8; // eax
  LSTATUS v9; // eax
  bool v10; // sf
  DWORD v11; // ebx
  DWORD v12; // eax
  WCHAR *v13; // eax
  DWORD v14; // esi
  DWORD v15; // eax
  SIZE_T v17; // [esp-4h] [ebp-28h]
  SIZE_T v18; // [esp-4h] [ebp-28h]
  DWORD nSize; // [esp+10h] [ebp-14h]
  DWORD nSizea; // [esp+10h] [ebp-14h]
  WCHAR *v22; // [esp+14h] [ebp-10h]
  DWORD cbData; // [esp+18h] [ebp-Ch] BYREF
  DWORD Type; // [esp+1Ch] [ebp-8h] BYREF

  v4 = 0;
  cbData = 0;
  v5 = RegQueryValueExW(hKey, lpValueName, 0, &Type, 0, &cbData);
  v6 = v5;
  v7 = v5 < 0;
  if ( v5 > 0 )
  {
    v6 = (unsigned __int16)v5 | 0x80070000;
    v7 = 1;
  }
  if ( !v7 )
  {
    if ( Type != 1 && Type != 2 || !cbData || (cbData & 1) != 0 )
      v6 = -2147024883;
    if ( v6 >= 0 )
    {
      LODWORD(v17) = cbData;
      v8 = (BYTE *)CoTaskMemAlloc(v17);
      v4 = (WCHAR *)v8;
      if ( !v8 )
      {
LABEL_17:
        v6 = -2147024882;
        goto LABEL_26;
      }
      v9 = RegQueryValueExW(hKey, lpValueName, 0, &Type, v8, &cbData);
      v6 = v9;
      v10 = v9 < 0;
      if ( v9 > 0 )
      {
        v6 = (unsigned __int16)v9 | 0x80070000;
        v10 = 1;
      }
      if ( !v10 )
      {
        v11 = (cbData >> 1) - 1;
        if ( Type == 2 )
        {
          v12 = ExpandEnvironmentStringsW(v4, 0, 0);
          nSize = v12;
          if ( v12 )
          {
            LODWORD(v18) = 2 * v12;
            v13 = (WCHAR *)CoTaskMemAlloc(v18);
            v22 = v13;
            if ( !v13 )
              goto LABEL_17;
            v14 = nSize;
            v15 = ExpandEnvironmentStringsW(v4, v13, nSize);
            nSizea = v15;
            if ( v15 && v15 <= v14 )
            {
              v6 = 0;
              CoTaskMemFree(v4);
              v4 = v22;
              v11 = nSizea - 1;
LABEL_23:
              if ( v4[v11] )
              {
                v6 = -2147024883;
              }
              else
              {
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Attach(
                  this,
                  (int)v4,
                  v11 + 1);
                v4 = 0;
              }
              goto LABEL_26;
            }
            v6 = -2147024774;
            CoTaskMemFree(v22);
          }
        }
        if ( v6 < 0 )
          goto LABEL_26;
        goto LABEL_23;
      }
    }
  }
LABEL_26:
  CoTaskMemFree(v4);
  return v6;
}
