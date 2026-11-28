/*
 * XREFs of ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPAPAG@Z @ 0x698F9306
 * Callers:
 *     ?LoadImagelists@CIconListControl@@AAEJXZ @ 0x698BDD02 (-LoadImagelists@CIconListControl@@AAEJXZ.c)
 *     ?s_BuildRundll32Commandline@CRunAsNewUser@@CGJPBG0PAPAG@Z @ 0x69A1F188 (-s_BuildRundll32Commandline@CRunAsNewUser@@CGJPBG0PAPAG@Z.c)
 *     ?s_PromptForCreds@CRunAsNewUser@@CGJJPBGPAPAXPAK@Z @ 0x69A1F30F (-s_PromptForCreds@CRunAsNewUser@@CGJJPBGPAPAXPAK@Z.c)
 *     ?_StringFromPropertyDescriptionList@CTopViewDescription@@AAEJPAUIPropertyDescriptionList@@PAPAG@Z @ 0x69A5B4AD (-_StringFromPropertyDescriptionList@CTopViewDescription@@AAEJPAUIPropertyDescriptionList@@PAPAG@.c)
 *     ?_OnCheckDiskComplete@CCheckDiskDialog@@AAEJHK@Z @ 0x69A6BE9C (-_OnCheckDiskComplete@CCheckDiskDialog@@AAEJHK@Z.c)
 *     _PathGetPathDisplayNameAlloc@8 @ 0x69AAC0E1 (_PathGetPathDisplayNameAlloc@8.c)
 *     ?MakeSearchTokenString@@YGJKPBGW4MAKE_SEARCH_TOKEN_STRING_MODE@@PAPAG@Z @ 0x69AF1084 (-MakeSearchTokenString@@YGJKPBGW4MAKE_SEARCH_TOKEN_STRING_MODE@@PAPAG@Z.c)
 *     ?_SubstituteAlternative@CLinguisticAlternativeGenerator@@AAEJPBGII0PAPAG@Z @ 0x69BDD7C4 (-_SubstituteAlternative@CLinguisticAlternativeGenerator@@AAEJPBGII0PAPAG@Z.c)
 *     ?s_BuildOrQuery@CLinguisticAlternativeGenerator@@SGJPBGIIPAPBGPAPAG@Z @ 0x69BDD8B3 (-s_BuildOrQuery@CLinguisticAlternativeGenerator@@SGJPBGIIPAPBGPAPAG@Z.c)
 *     ?_ValidateTemplate@COpenSearchLocationCreator@@AAEJPBG@Z @ 0x69C9E7F9 (-_ValidateTemplate@COpenSearchLocationCreator@@AAEJPBG@Z.c)
 *     _FillUrlTemplate@20 @ 0x69CB95A6 (_FillUrlTemplate@20.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 */

int __thiscall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
        int *this,
        _DWORD *a2)
{
  int result; // eax
  int v4; // ecx

  result = 0;
  *a2 = 0;
  if ( *this
    || (result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   &pszSubIdList,
                   -1),
        result >= 0) )
  {
    v4 = *this;
    *this = 0;
    this[2] = 0;
    this[1] = 0;
    *a2 = v4;
  }
  return result;
}
