/*
 * XREFs of ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPAUHINSTANCE__@@I@Z @ 0x69A268C5
 * Callers:
 *     ?_DoStorageSenseToast@CLowDiskSpaceUI@@AAEJW4TOAST_TYPE@@@Z @ 0x69A7B78E (-_DoStorageSenseToast@CLowDiskSpaceUI@@AAEJW4TOAST_TYPE@@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z @ 0x69A266BE (-FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z.c)
 */

int __thiscall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
        char **this,
        HMODULE a2,
        unsigned int a3)
{
  int v4; // esi
  const unsigned __int16 **v6; // [esp+0h] [ebp-10h]
  unsigned __int16 *v7; // [esp+4h] [ebp-Ch]
  unsigned int v8; // [esp+8h] [ebp-8h] BYREF
  unsigned __int16 v9; // [esp+Ch] [ebp-4h] BYREF

  v4 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(a3, a2, (HINSTANCE)this, (const WCHAR **)&v8, &v9, v6, v7) )
    return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             this,
             (const unsigned __int16 *)v8,
             v9);
  return v4;
}
