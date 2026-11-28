/*
 * XREFs of ?ReplaceChars@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEXGG@Z @ 0x69C78306
 * Callers:
 *     ?TryFallbackToFilePath@Common@ShellMRTHelper@@YGJPAUHSTRING__@@00PAPAU3@@Z @ 0x69C79821 (-TryFallbackToFilePath@Common@ShellMRTHelper@@YGJPAUHSTRING__@@00PAPAU3@@Z.c)
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x69B61B6F (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 */

unsigned int __thiscall Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::ReplaceChars(
        _DWORD *this,
        int a2,
        int a3)
{
  _DWORD *v3; // ecx
  unsigned int result; // eax

  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(this);
  for ( result = 0; result < v3[1]; ++result )
  {
    if ( *(_WORD *)(*v3 + 2 * result) == 47 )
      *(_WORD *)(*v3 + 2 * result) = 92;
  }
  return result;
}
