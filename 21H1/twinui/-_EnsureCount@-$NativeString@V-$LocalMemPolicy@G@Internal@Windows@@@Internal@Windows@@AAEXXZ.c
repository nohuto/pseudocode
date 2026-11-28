/*
 * XREFs of ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x1021DC69
 * Callers:
 *     ?_EnsureCapacity@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJI@Z @ 0x1021DB6D (-_EnsureCapacity@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJI@Z.c)
 *     ?ReplaceChars@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEXGG@Z @ 0x10399950 (-ReplaceChars@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEXGG@Z.c)
 *     ?TryFallbackToFilePath@Common@ShellMRTHelper@@YGJPAUHSTRING__@@00PAPAU3@@Z @ 0x1039C6BE (-TryFallbackToFilePath@Common@ShellMRTHelper@@YGJPAUHSTRING__@@00PAPAU3@@Z.c)
 *     ?GetMiracastDeviceInterfaceIDFromDisplayName@@YGJPBGPAPAG@Z @ 0x103D431F (-GetMiracastDeviceInterfaceIDFromDisplayName@@YGJPBGPAPAG@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(
        _DWORD *this)
{
  _WORD *v1; // edx
  _WORD *v2; // esi
  int v4; // edx

  if ( this[1] == -1 )
  {
    v1 = (_WORD *)*this;
    if ( *this )
    {
      v2 = v1 + 1;
      while ( *v1++ )
        ;
      v4 = v1 - v2;
    }
    else
    {
      v4 = 0;
    }
    this[1] = v4;
  }
}
