/*
 * XREFs of ?s_LoadGlyphFont@EdgeUiHint@@CGPAUHFONT__@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x102393A1
 * Callers:
 *     ?WndProc@EdgeUiHint@@AAEJIIJ@Z @ 0x1023912D (-WndProc@EdgeUiHint@@AAEJIIJ@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x100B42DC (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z @ 0x101AA0CC (-FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z.c)
 */

HFONT __fastcall EdgeUiHint::s_LoadGlyphFont(int a1)
{
  HINSTANCE v2; // ecx
  HFONT v3; // esi
  size_t v5; // [esp-4h] [ebp-80h]
  const unsigned __int16 **v6; // [esp+0h] [ebp-7Ch]
  unsigned int v7; // [esp+0h] [ebp-7Ch]
  unsigned __int16 *v8; // [esp+4h] [ebp-78h]
  const unsigned __int16 *v9; // [esp+4h] [ebp-78h]
  unsigned __int16 *v10[3]; // [esp+8h] [ebp-74h] BYREF
  unsigned int v11; // [esp+14h] [ebp-68h] BYREF
  unsigned __int16 v12; // [esp+18h] [ebp-64h] BYREF
  LOGFONTW lf; // [esp+1Ch] [ebp-60h] BYREF

  LODWORD(v5) = 92;
  memset(&lf, 0, v5);
  memset(v10, 0, sizeof(v10));
  if ( Windows::Internal::ResourceString::FindAndSize(
         0x3391u,
         (HMODULE)&_ImageBase,
         v2,
         (const WCHAR **)&v11,
         &v12,
         v6,
         v8)
    && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         v10,
         (unsigned __int16 *)v11,
         v12) >= 0 )
  {
    StringCchCopyW(32, (char *)lf.lfFaceName, v10[0], v7, v9);
  }
  lf.lfWeight = 350;
  lf.lfHeight = -16 * a1 / 100;
  v3 = CreateFontIndirectW(&lf);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v10);
  return v3;
}
