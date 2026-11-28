/*
 * XREFs of ?GetProtectedContentMessage@CScreenShooter@@SGJPAPAG@Z @ 0x103FA466
 * Callers:
 *     ?CheckDesktopForProtectedContent@CDataTransferBrokerCallbacks@@UAGJPAJPAPAG@Z @ 0x10368570 (-CheckDesktopForProtectedContent@CDataTransferBrokerCallbacks@@UAGJPAJPAPAG@Z.c)
 *     ?_ShowProtectedContentMessage@CScreenShooter@@CGJXZ @ 0x103FC346 (-_ShowProtectedContentMessage@CScreenShooter@@CGJXZ.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x100E3FF5 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z @ 0x101AA0CC (-FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPAUHINSTANCE__@@HZZ @ 0x101AA19D (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 */

int __thiscall CScreenShooter::GetProtectedContentMessage(int *this)
{
  HINSTANCE v2; // ecx
  int v3; // esi
  int v4; // eax
  int v5; // ecx
  LPARAM v7; // [esp-4h] [ebp-30h]
  const unsigned __int16 **v8; // [esp+0h] [ebp-2Ch]
  unsigned __int16 *v9; // [esp+4h] [ebp-28h]
  int v10; // [esp+Ch] [ebp-20h] BYREF
  int v11; // [esp+10h] [ebp-1Ch]
  int v12; // [esp+14h] [ebp-18h]
  LPARAM lParam; // [esp+18h] [ebp-14h] BYREF
  int v14; // [esp+20h] [ebp-Ch]
  unsigned int v15; // [esp+24h] [ebp-8h] BYREF
  unsigned __int16 v16; // [esp+28h] [ebp-4h] BYREF

  lParam = 0LL;
  v14 = 0;
  *this = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lParam);
  v14 = -1;
  LODWORD(v7) = &lParam;
  lParam = 0xFFFFFFFF00000000uLL;
  EnumWindows((WNDENUMPROC)lambda_6641c0f4c3de99d31c5b7e49a2d1367f_::_lambda_invoker_stdcall_, v7);
  v10 = 0;
  v11 = 0;
  v12 = 0;
  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(&lParam) )
  {
    v3 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            0x1BD5u,
            (HMODULE)&_ImageBase,
            v2,
            (const WCHAR **)&v15,
            &v16,
            v8,
            v9) )
      goto LABEL_6;
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &v10,
           (unsigned __int16 *)v15,
           v16);
  }
  else
  {
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
           (int)&v10,
           (HMODULE)&_ImageBase,
           0x1BD4u,
           (_DWORD)lParam);
  }
  v3 = v4;
LABEL_6:
  if ( v3 >= 0 )
  {
    v5 = v10;
    v10 = 0;
    v12 = 0;
    v11 = 0;
    *this = v5;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v10);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lParam);
  return v3;
}
