/*
 * XREFs of ?GenerateTitleFromHwnd@@YGJPAUHWND__@@PAPAG@Z @ 0x1036AB3F
 * Callers:
 *     ?GenerateStringWithSourceTitle@@YGJW4SOURCE_TYPE@@PBGPAUHWND__@@W4AppNameType@@HPAGI@Z @ 0x1036A9B0 (-GenerateStringWithSourceTitle@@YGJW4SOURCE_TYPE@@PBGPAUHWND__@@W4AppNameType@@HPAGI@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z @ 0x101AA0CC (-FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z.c)
 */

int __fastcall GenerateTitleFromHwnd(HINSTANCE a1, _DWORD *a2)
{
  int v3; // eax
  int v4; // esi
  int v5; // eax
  const unsigned __int16 **v7; // [esp+0h] [ebp-224h]
  unsigned __int16 *v8; // [esp+4h] [ebp-220h]
  unsigned int v9; // [esp+Ch] [ebp-218h] BYREF
  int v10; // [esp+10h] [ebp-214h] BYREF
  int v11; // [esp+14h] [ebp-210h]
  int v12; // [esp+18h] [ebp-20Ch]
  unsigned __int16 v13; // [esp+1Ch] [ebp-208h] BYREF
  WCHAR String[256]; // [esp+20h] [ebp-204h] BYREF

  v10 = 0;
  v11 = 0;
  v12 = 0;
  if ( a1 && GetWindowTextW((HWND)a1, String, 255) )
  {
    v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &v10,
           (unsigned __int16 *)String,
           0xFFFFFFFF);
  }
  else
  {
    v4 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            0xAC4u,
            (HMODULE)&_ImageBase,
            a1,
            (const WCHAR **)&v9,
            &v13,
            v7,
            v8) )
      goto LABEL_7;
    v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &v10,
           (unsigned __int16 *)v9,
           v13);
  }
  v4 = v3;
LABEL_7:
  if ( v4 >= 0 )
  {
    v5 = v10;
    v10 = 0;
    v12 = 0;
    v11 = 0;
    *a2 = v5;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v10);
  return v4;
}
