/*
 * XREFs of ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GPAXPAX@Z$1?LocalFree@@YGPAX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998A8FB
 * Callers:
 *     _QueryUserAssocAndVerifyHash@16 @ 0x69923AEB (_QueryUserAssocAndVerifyHash@16.c)
 *     _HashAssociation @ 0x69923FFE (_HashAssociation.c)
 *     ?_SetUserChoiceAndHash@@YGJPBG0@Z @ 0x6996BAFE (-_SetUserChoiceAndHash@@YGJPBG0@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GPAXPAX@Z$1?LocalFree@@YGPAX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6996BC08 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GPAXPAX@Z$1-LocalFree@@YGPAX0@ZU-$in.c)
 *     _PathYetAnotherMakeUniqueName@16 @ 0x69A7E080 (_PathYetAnotherMakeUniqueName@16.c)
 *     _ComputeUserHash@8 @ 0x69ABB980 (_ComputeUserHash@8.c)
 *     ?PathToIDList@CBitBucket@@IAEPAU_ITEMID_CHILD@@PBG@Z @ 0x69AF3C30 (-PathToIDList@CBitBucket@@IAEPAU_ITEMID_CHILD@@PBG@Z.c)
 *     ?_IsFilePidl@CShellUrl@@AAEHPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B45D92 (-_IsFilePidl@CShellUrl@@AAEHPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetActionAndProvider@CAutoplayHandler@@UAGJPAPAG@Z @ 0x69B4E290 (-GetActionAndProvider@CAutoplayHandler@@UAGJPAPAG@Z.c)
 *     ?_CallCallBacks@CShellTreeWalker@@AAEJKPAU_WIN32_FIND_DATAW@@_K@Z @ 0x69B88754 (-_CallCallBacks@CShellTreeWalker@@AAEJKPAU_WIN32_FIND_DATAW@@_K@Z.c)
 *     ?ComputeUserHash@@YGJPBGPAPAG@Z @ 0x69BD014F (-ComputeUserHash@@YGJPBGPAPAG@Z.c)
 *     ?_CheckFolderSizeAndDeleteability@CFSTransfer@@AAEJPAUFOLDERDELETEINFO@@_K@Z @ 0x69C16A24 (-_CheckFolderSizeAndDeleteability@CFSTransfer@@AAEJPAUFOLDERDELETEINFO@@_K@Z.c)
 *     ?_FindUniqueName@CFSTransfer@@AAEJPBG000PAPAG@Z @ 0x69C17AB1 (-_FindUniqueName@CFSTransfer@@AAEJPBG000PAPAG@Z.c)
 *     ?_SetNameDst@CFSTransfer@@AAEJPBG@Z @ 0x69C1A301 (-_SetNameDst@CFSTransfer@@AAEJPBG@Z.c)
 *     ?_GetThumbnailPathFromDesktopINI@CFolderThumbnail@@AAEJPBGPAPAG@Z @ 0x69C45400 (-_GetThumbnailPathFromDesktopINI@CFolderThumbnail@@AAEJPBGPAPAG@Z.c)
 *     ?_GetThumbnailPathFromFolderJPG@CFolderThumbnail@@AAEJPBGPAPAG@Z @ 0x69C45515 (-_GetThumbnailPathFromFolderJPG@CFolderThumbnail@@AAEJPBGPAPAG@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PAGP6GPAXPAX@Z$1?LocalFree@@YGPAX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@QAEXPAG@Z @ 0x69924085 (-reset@-$unique_storage@U-$resource_policy@PAGP6GPAXPAX@Z$1-LocalFree@@YGPAX0@ZU-$integral_const.c)
 */

_DWORD *__thiscall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (__stdcall *)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(
        _DWORD *this)
{
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (__stdcall *)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    this,
    0);
  return this;
}
