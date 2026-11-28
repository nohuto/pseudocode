/*
 * XREFs of ?ShouldContinue@CRunnableTask@@QAEJXZ @ 0x698A7C40
 * Callers:
 *     ?_EnumerateFromItemStore@CShellFolderSetEnumTask@@AAEJPAUIShellFolder@@PAUIItemStore@@PAH@Z @ 0x698A7A89 (-_EnumerateFromItemStore@CShellFolderSetEnumTask@@AAEJPAUIShellFolder@@PAUIItemStore@@PAH@Z.c)
 *     ?_Enum@CShellFolderSetEnumTask@@AAEJPAUIEnumIDList@@PAH@Z @ 0x698A7DDD (-_Enum@CShellFolderSetEnumTask@@AAEJPAUIEnumIDList@@PAH@Z.c)
 *     ?_FilterItems@CFilterTask@@AAEXPAUIShellFolder2@@@Z @ 0x69C2ADB6 (-_FilterItems@CFilterTask@@AAEXPAUIShellFolder2@@@Z.c)
 *     ?_GetItemsToExtractByEnumerating@CFolderThumbnail@@AAEJPAUIShellFolder2@@KPAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x69C450BC (-_GetItemsToExtractByEnumerating@CFolderThumbnail@@AAEJPAUIShellFolder2@@KPAV-$CDPA@VCEnumExtrac.c)
 *     ?_GetThumbnailPathFromFolderJPG@CFolderThumbnail@@AAEJPBGPAPAG@Z @ 0x69C45515 (-_GetThumbnailPathFromFolderJPG@CFolderThumbnail@@AAEJPBGPAPAG@Z.c)
 *     ?_GetThumbnailsFromEnumeration@CFolderThumbnail@@AAEJEAAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@@Z @ 0x69C457F6 (-_GetThumbnailsFromEnumeration@CFolderThumbnail@@AAEJEAAV-$CDPA@UIShellItem@@V-$CTContainer_Poli.c)
 *     ?InternalResumeRT@CMNEnumTask@@UAGJXZ @ 0x69CE8D70 (-InternalResumeRT@CMNEnumTask@@UAGJXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall CRunnableTask::ShouldContinue(CRunnableTask *this)
{
  int result; // eax

  result = 0;
  if ( *((_DWORD *)this + 9) )
    return *((_DWORD *)this + 6) != 2 ? -2147467259 : -2147483638;
  return result;
}
