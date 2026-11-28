/*
 * XREFs of ?GenerateDisplayString@CSharePlatformHost@@UAGJW4ShareDisplayString@@PAPAG@Z @ 0x103675E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z @ 0x101AA0CC (-FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z.c)
 */

int __stdcall CSharePlatformHost::GenerateDisplayString(int a1, int a2, _DWORD *a3)
{
  unsigned int v3; // edx
  int v4; // esi
  int v5; // edx
  const unsigned __int16 **v7; // [esp+0h] [ebp-1Ch]
  unsigned __int16 *v8; // [esp+4h] [ebp-18h]
  int v9; // [esp+8h] [ebp-14h] BYREF
  int v10; // [esp+Ch] [ebp-10h]
  int v11; // [esp+10h] [ebp-Ch]
  struct HINSTANCE__ v12; // [esp+14h] [ebp-8h] BYREF
  unsigned __int16 v13; // [esp+18h] [ebp-4h] BYREF

  v3 = dword_1008FFB0[a2];
  v4 = -2147467259;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  if ( Windows::Internal::ResourceString::FindAndSize(
         v3,
         (HMODULE)&_ImageBase,
         &v12,
         (const WCHAR **)&v12,
         &v13,
         v7,
         v8) )
  {
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &v9,
           (unsigned __int16 *)v12.unused,
           v13);
    if ( v4 >= 0 )
    {
      v5 = v9;
      v9 = 0;
      v11 = 0;
      v10 = 0;
      *a3 = v5;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v9);
  return v4;
}
