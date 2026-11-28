/*
 * XREFs of ?ReplaceChars@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEXGG@Z @ 0x69AB0B62
 * Callers:
 *     _ReportNavigationRestriction@8 @ 0x69AB2240 (_ReportNavigationRestriction@8.c)
 *     ?ResolvePath@MRTHelperBase@ShellMRTHelper@@QAEJPBGPAPAG@Z @ 0x69C78B8C (-ResolvePath@MRTHelperBase@ShellMRTHelper@@QAEJPBGPAPAG@Z.c)
 *     ?GetPropertyKeyFromBindingPropertyName@@YGJPBGPAU_tagpropertykey@@@Z @ 0x69CF5BF9 (-GetPropertyKeyFromBindingPropertyName@@YGJPBGPAU_tagpropertykey@@@Z.c)
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x6992442A (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 */

unsigned int __thiscall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ReplaceChars(
        _DWORD *this,
        __int16 a2,
        __int16 a3)
{
  _DWORD *v3; // ecx
  unsigned int result; // eax

  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(this);
  for ( result = 0; result < v3[1]; ++result )
  {
    if ( *(_WORD *)(*v3 + 2 * result) == a2 )
      *(_WORD *)(*v3 + 2 * result) = a3;
  }
  return result;
}
