/*
 * XREFs of ?GetTelemetryIdFromAppInstallState@LoggerHelpers@@YGJPBGKPAPAG@Z @ 0x1020E32D
 * Callers:
 *     ?LogAppInstallState@CConnectedSearchShellService@@UAGJPBG0K@Z @ 0x101F90C0 (-LogAppInstallState@CConnectedSearchShellService@@UAGJPBG0K@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100B6C30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 */

int __userpurge LoggerHelpers::GetTelemetryIdFromAppInstallState@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        LoggerHelpers *this,
        const unsigned __int16 *a4,
        unsigned int a5,
        unsigned __int16 **a6)
{
  int v6; // edx
  int v7; // esi
  const wchar_t *v8; // eax
  int v9; // ecx
  int v11; // [esp+Ch] [ebp-Ch] BYREF
  int v12; // [esp+10h] [ebp-8h]
  int v13; // [esp+14h] [ebp-4h]

  *(_DWORD *)this = 0;
  if ( a1 )
  {
    v6 = a1 - 1;
    if ( v6 )
    {
      if ( v6 != 1 )
        return -2147024809;
      v8 = L"%s,3.1";
    }
    else
    {
      v8 = L"%s,1.1";
    }
  }
  else
  {
    v8 = L"%s,2.1";
  }
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         (int)&v11,
         (int)v8,
         a2);
  if ( v7 >= 0 )
  {
    v9 = v11;
    v11 = 0;
    v13 = 0;
    v12 = 0;
    *(_DWORD *)this = v9;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v11);
  return v7;
}
