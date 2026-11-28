/*
 * XREFs of ?_GetSQMUserID@CConnectedSearchTransport@@AAEJPAPAG@Z @ 0x10208B91
 * Callers:
 *     ?RuntimeClassInitialize@CConnectedSearchTransport@@QAEJXZ @ 0x10208383 (-RuntimeClassInitialize@CConnectedSearchTransport@@QAEJXZ.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100B6C30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x101DCDFA (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 *     ?SHRegSetString@@YGJPAUHKEY__@@PBG11@Z @ 0x102083EE (-SHRegSetString@@YGJPAUHKEY__@@PBG11@Z.c)
 */

int __thiscall CConnectedSearchTransport::_GetSQMUserID(CConnectedSearchTransport *this, unsigned __int16 **a2)
{
  LSTATUS String; // eax
  int v3; // esi
  unsigned __int16 *v4; // edi
  int v5; // eax
  RPC_STATUS v6; // eax
  bool v7; // sf
  unsigned __int16 *v8; // eax
  unsigned __int16 *v10; // [esp+0h] [ebp-234h]
  const unsigned __int16 *v11; // [esp+0h] [ebp-234h]
  unsigned int v12; // [esp+4h] [ebp-230h]
  const unsigned __int16 *v13; // [esp+4h] [ebp-230h]
  LPOLESTR lpsz; // [esp+Ch] [ebp-228h] BYREF
  int v15; // [esp+10h] [ebp-224h]
  int v16; // [esp+14h] [ebp-220h]
  UUID Uuid; // [esp+18h] [ebp-21Ch] BYREF
  unsigned __int16 pvData[260]; // [esp+28h] [ebp-20Ch] BYREF

  *a2 = 0;
  String = SHRegGetStringEx(
             L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
             HKEY_CURRENT_USER,
             (const WCHAR *)&stru_1007DA48,
             2u,
             pvData,
             0x104u,
             v10,
             v12);
  v3 = String;
  if ( String >= 0 )
  {
    lpsz = 0;
    v15 = 0;
    v16 = 0;
    if ( pvData[0] == 123 )
    {
      v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             &lpsz,
             pvData,
             0xFFFFFFFF);
      v4 = (unsigned __int16 *)lpsz;
    }
    else
    {
      v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
             (int)&lpsz,
             (int)L"{%s}",
             pvData);
      if ( v3 < 0 )
      {
LABEL_15:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpsz);
        return v3;
      }
      v4 = (unsigned __int16 *)lpsz;
      v5 = SHRegSetString(
             L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
             HKEY_CURRENT_USER,
             (const WCHAR *)&stru_1007DA48,
             (BYTE *)lpsz,
             v11,
             v13);
    }
    v3 = v5;
    if ( v5 >= 0 )
    {
      *a2 = v4;
      lpsz = 0;
      v16 = 0;
      v15 = 0;
    }
    goto LABEL_15;
  }
  if ( String == -2147024894 )
  {
    v6 = UuidCreate(&Uuid);
    v3 = v6;
    v7 = v6 < 0;
    if ( v6 > 0 )
    {
      v3 = (unsigned __int16)v6 | 0x80070000;
      v7 = 1;
    }
    if ( !v7 )
    {
      lpsz = 0;
      v15 = 0;
      v16 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpsz);
      v15 = -1;
      v16 = -1;
      v3 = StringFromCLSID(&Uuid, &lpsz);
      if ( v3 >= 0 )
      {
        v3 = SHRegSetString(
               L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
               HKEY_CURRENT_USER,
               (const WCHAR *)&stru_1007DA48,
               (BYTE *)lpsz,
               v11,
               v13);
        if ( v3 >= 0 )
        {
          v8 = (unsigned __int16 *)lpsz;
          lpsz = 0;
          v16 = 0;
          v15 = 0;
          *a2 = v8;
        }
      }
      goto LABEL_15;
    }
  }
  return v3;
}
