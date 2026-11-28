/*
 * XREFs of ?GenerateAppLinkFromAppId@@YGJPBGPAPAG@Z @ 0x1036A66E
 * Callers:
 *     ?GenerateAppLinkFromAppId@CSharePlatformHost@@UAGJPBGPAPAG@Z @ 0x10367410 (-GenerateAppLinkFromAppId@CSharePlatformHost@@UAGJPBGPAPAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?GeneratePackageFamilyNameFromAppId@@YGJPBGPAPAG@Z @ 0x1036A94C (-GeneratePackageFamilyNameFromAppId@@YGJPBGPAPAG@Z.c)
 */

int __fastcall GenerateAppLinkFromAppId(int a1, _DWORD *a2)
{
  int PackageFamilyNameFromAppId; // esi
  const unsigned __int16 *v5; // [esp+0h] [ebp-14h]
  unsigned __int16 **v6; // [esp+4h] [ebp-10h]
  int v7; // [esp+8h] [ebp-Ch] BYREF
  int v8; // [esp+Ch] [ebp-8h]
  int v9; // [esp+10h] [ebp-4h]

  v7 = 0;
  v8 = 0;
  v9 = 0;
  *a2 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v7);
  v8 = -1;
  v9 = -1;
  PackageFamilyNameFromAppId = GeneratePackageFamilyNameFromAppId(v5, v6);
  if ( PackageFamilyNameFromAppId >= 0 )
    PackageFamilyNameFromAppId = GetApplicationURL(v7, a2);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v7);
  return PackageFamilyNameFromAppId;
}
