/*
 * XREFs of ?ReplaceChars@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEXGG@Z @ 0x10399929
 * Callers:
 *     ?ResolvePath@MRTHelperBase@ShellMRTHelper@@QAEJPBGPAPAG@Z @ 0x1039A1BB (-ResolvePath@MRTHelperBase@ShellMRTHelper@@QAEJPBGPAPAG@Z.c)
 *     ?GetIconData@ImmersiveIcons@@YGJPBGABULoadIconParams@1@PAUIconData2@1@@Z @ 0x103D141B (-GetIconData@ImmersiveIcons@@YGJPBGABULoadIconParams@1@PAUIconData2@1@@Z.c)
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100DC2D6 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 */

unsigned int __thiscall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ReplaceChars(
        _DWORD *this,
        int a2,
        int a3)
{
  _DWORD *v3; // ecx
  unsigned int result; // eax

  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(this);
  for ( result = 0; result < v3[1]; ++result )
  {
    if ( *(_WORD *)(*v3 + 2 * result) == 47 )
      *(_WORD *)(*v3 + 2 * result) = 92;
  }
  return result;
}
