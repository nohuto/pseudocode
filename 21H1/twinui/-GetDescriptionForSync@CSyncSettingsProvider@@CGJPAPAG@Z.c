/*
 * XREFs of ?GetDescriptionForSync@CSyncSettingsProvider@@CGJPAPAG@Z @ 0x1035B878
 * Callers:
 *     ?GetSettingsCollection@CSyncSettingsProvider@@UAGJKPBGPAPAUISettingsCollection@@@Z @ 0x1035B8F0 (-GetSettingsCollection@CSyncSettingsProvider@@UAGJKPBGPAPAUISettingsCollection@@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z @ 0x101AA0CC (-FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z.c)
 */

int __thiscall CSyncSettingsProvider::GetDescriptionForSync(HINSTANCE this)
{
  int v2; // esi
  int v3; // ecx
  const unsigned __int16 **v5; // [esp+0h] [ebp-20h]
  unsigned __int16 *v6; // [esp+4h] [ebp-1Ch]
  int v7; // [esp+Ch] [ebp-14h] BYREF
  int v8; // [esp+10h] [ebp-10h]
  int v9; // [esp+14h] [ebp-Ch]
  unsigned int v10; // [esp+18h] [ebp-8h] BYREF
  unsigned __int16 v11; // [esp+1Ch] [ebp-4h] BYREF

  *(_DWORD *)this = 0;
  v7 = 0;
  v8 = 0;
  v2 = -2147467259;
  v9 = 0;
  if ( Windows::Internal::ResourceString::FindAndSize(
         0x15CEu,
         (HMODULE)&_ImageBase,
         this,
         (const WCHAR **)&v10,
         &v11,
         v5,
         v6) )
  {
    v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &v7,
           (unsigned __int16 *)v10,
           v11);
    if ( v2 >= 0 )
    {
      v3 = v7;
      v7 = 0;
      v9 = 0;
      v8 = 0;
      *(_DWORD *)this = v3;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v7);
  return v2;
}
