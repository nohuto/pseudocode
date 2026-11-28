/*
 * XREFs of ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x69A1EB65
 * Callers:
 *     _lambda_ff8cea65ecb59a77d932b29b31eb18b7_::operator() @ 0x6998FCD9 (_lambda_ff8cea65ecb59a77d932b29b31eb18b7_--operator().c)
 *     ?_ReapplyUserAssociationsXml@@YGJPAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x69998492 (-_ReapplyUserAssociationsXml@@YGJPAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?s_BuildRundll32Commandline@CRunAsNewUser@@CGJPBG0PAPAG@Z @ 0x69A1F188 (-s_BuildRundll32Commandline@CRunAsNewUser@@CGJPBG0PAPAG@Z.c)
 *     ?s_PromptForCreds@CRunAsNewUser@@CGJJPBGPAPAXPAK@Z @ 0x69A1F30F (-s_PromptForCreds@CRunAsNewUser@@CGJJPBGPAPAXPAK@Z.c)
 *     _PathGetPathDisplayNameAlloc@8 @ 0x69AAC0E1 (_PathGetPathDisplayNameAlloc@8.c)
 *     ?ApplyDefaultAssociationsXml@@YGJPAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x69BD6C73 (-ApplyDefaultAssociationsXml@@YGJPAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?_ValidateTemplate@COpenSearchLocationCreator@@AAEJPBG@Z @ 0x69C9E7F9 (-_ValidateTemplate@COpenSearchLocationCreator@@AAEJPBG@Z.c)
 * Callees:
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBGPAD@Z @ 0x69A1EBC0 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBGPA.c)
 */

int Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
        int a1,
        int a2,
        ...)
{
  va_list va; // [esp+10h] [ebp+10h] BYREF

  va_start(va, a2);
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(a2, va);
}
