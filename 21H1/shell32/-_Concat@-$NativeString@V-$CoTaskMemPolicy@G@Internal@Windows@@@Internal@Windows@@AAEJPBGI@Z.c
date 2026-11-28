/*
 * XREFs of ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69A1F08E
 * Callers:
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJABV123@@Z @ 0x69A1EB7B (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJABV123@@Z.c)
 *     ?PutWord@CKeywordStringWordSink@@UAGJKPBGKK@Z @ 0x69AF1190 (-PutWord@CKeywordStringWordSink@@UAGJKPBGKK@Z.c)
 *     ?ReplaceParameters@@YGJPBG000HPAKHPAUIShellItem@@KPAPAXPAPAG@Z @ 0x69B5A598 (-ReplaceParameters@@YGJPBG000HPAKHPAUIShellItem@@KPAPAXPAPAG@Z.c)
 *     ?_GetNextParam@@YGPAGPBGPAPAG@Z @ 0x69B5AD42 (-_GetNextParam@@YGPAGPBGPAPAG@Z.c)
 *     ?_SubstituteAlternative@CLinguisticAlternativeGenerator@@AAEJPBGII0PAPAG@Z @ 0x69BDD7C4 (-_SubstituteAlternative@CLinguisticAlternativeGenerator@@AAEJPBGII0PAPAG@Z.c)
 *     ?_IncrementSearchString@CControlPanelTypeAhead@@AAEJG@Z @ 0x69C5AAB7 (-_IncrementSearchString@CControlPanelTypeAhead@@AAEJG@Z.c)
 *     ?ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YGJPAUIUriRuntimeClass@Foundation@Windows@@PAPAG@Z @ 0x69C76C35 (-ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YGJPAUIUriRuntimeClass@Foundation@Window.c)
 *     _FillUrlTemplate@20 @ 0x69CB95A6 (_FillUrlTemplate@20.c)
 * Callees:
 *     ?StringCchCopyNW@@YGJPAGIPBGI@Z @ 0x6991C466 (-StringCchCopyNW@@YGJPAGIPBGI@Z.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJI@Z @ 0x69924375 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJI@.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x6992442A (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 */

int __userpurge Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat@<eax>(
        _DWORD *a1@<ecx>,
        const unsigned __int16 *a2@<esi>,
        unsigned __int16 *a3,
        unsigned int a4)
{
  int v4; // ebx
  int v6; // ecx
  unsigned int v8; // [esp+0h] [ebp-8h]

  v4 = 0;
  if ( a3 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(a1);
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
           v6,
           a4 + a1[1]);
    if ( v4 >= 0 )
    {
      StringCchCopyNW(a3, a4, a2, v8);
      a1[1] += a4;
    }
  }
  return v4;
}
