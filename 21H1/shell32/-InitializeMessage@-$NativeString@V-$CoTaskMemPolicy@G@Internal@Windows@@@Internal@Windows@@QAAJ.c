/*
 * XREFs of ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x69AACE99
 * Callers:
 *     ?GetDisplayName@CMountPoint@@QAEJPAGK@Z @ 0x69AAC777 (-GetDisplayName@CMountPoint@@QAEJPAGK@Z.c)
 *     ?PostAppResetToast@@YGJPBG00@Z @ 0x69AB9381 (-PostAppResetToast@@YGJPBG00@Z.c)
 *     ?_BuildFileBlurb@CFolderInfoTip@@AAEJJPAGK@Z @ 0x69BA8F4F (-_BuildFileBlurb@CFolderInfoTip@@AAEJJPAGK@Z.c)
 *     ?_BuildFolderBlurb@CFolderInfoTip@@AAEJJPAGK@Z @ 0x69BA900B (-_BuildFolderBlurb@CFolderInfoTip@@AAEJJPAGK@Z.c)
 *     ?_BuildSizeBlurb@CFolderInfoTip@@AAEJJPAGK@Z @ 0x69BA90C1 (-_BuildSizeBlurb@CFolderInfoTip@@AAEJJPAGK@Z.c)
 *     ?_WalkNameSpace@CFolderInfoTip@@AAEJPAGK@Z @ 0x69BA920F (-_WalkNameSpace@CFolderInfoTip@@AAEJPAGK@Z.c)
 * Callees:
 *     ??$_InitializeHelper@V_lambda_a5baf0a5a672904cd7917dcd5ce5e976_@@@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGPADABV_lambda_a5baf0a5a672904cd7917dcd5ce5e976_@@@Z @ 0x69A263E6 (--$_InitializeHelper@V_lambda_a5baf0a5a672904cd7917dcd5ce5e976_@@@-$NativeString@V-$CoTaskMemPol.c)
 */

int Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
        int a1,
        unsigned int a2,
        ...)
{
  va_list va; // [esp+10h] [ebp+10h] BYREF

  va_start(va, a2);
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_InitializeHelper<_lambda_a5baf0a5a672904cd7917dcd5ce5e976_>(
           a1,
           __PAIR64__(va, a2),
           a1);
}
