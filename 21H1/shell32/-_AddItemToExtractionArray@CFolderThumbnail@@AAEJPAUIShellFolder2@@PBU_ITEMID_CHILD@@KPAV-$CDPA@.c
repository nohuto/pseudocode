/*
 * XREFs of ?_AddItemToExtractionArray@CFolderThumbnail@@AAEJPAUIShellFolder2@@PBU_ITEMID_CHILD@@KPAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x69C44D6D
 * Callers:
 *     ?_GetItemsToExtractByEnumerating@CFolderThumbnail@@AAEJPAUIShellFolder2@@KPAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x69C450BC (-_GetItemsToExtractByEnumerating@CFolderThumbnail@@AAEJPAUIShellFolder2@@KPAV-$CDPA@VCEnumExtrac.c)
 *     ?_GetItemsToExtractFromItemStore@CFolderThumbnail@@AAEJPAUIShellFolder2@@PAUIItemKeyArray@@PAUIItemStore@@KPAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x69C45280 (-_GetItemsToExtractFromItemStore@CFolderThumbnail@@AAEJPAUIShellFolder2@@PAUIItemKeyArray@@PAUII.c)
 * Callees:
 *     ?DisplayNameOfAsString@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@KPAPAG@Z @ 0x698AA5B1 (-DisplayNameOfAsString@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@KPAPAG@Z.c)
 *     ?_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KPAK@Z @ 0x69959E46 (-_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KP.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS_align @ 0x699A8268 (__EH_epilog3_GS_align.c)
 *     __EH_prolog3_GS_align @ 0x699A828D (__EH_prolog3_GS_align.c)
 *     ?_AddExtractToDSA@CFolderThumbnail@@AAEXPAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@PAUIShellFolder2@@PBU_ITEMID_CHILD@@PBGKU_FILETIME@@@Z @ 0x69C44C3D (-_AddExtractToDSA@CFolderThumbnail@@AAEXPAV-$CDPA@VCEnumExtract@@V-$CTContainer_PolicyUnOwned@VC.c)
 *     ?_GetThumbnailPathFromFolderJPG@CFolderThumbnail@@AAEJPBGPAPAG@Z @ 0x69C45515 (-_GetThumbnailPathFromFolderJPG@CFolderThumbnail@@AAEJPBGPAPAG@Z.c)
 *     ?_UseItem@CFolderThumbnail@@AAE_NPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69C45D71 (-_UseItem@CFolderThumbnail@@AAE_NPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z.c)
 *     _GetFileTimeProperty@16 @ 0x69C4603A (_GetFileTimeProperty@16.c)
 */

int __userpurge CFolderThumbnail::_AddItemToExtractionArray@<eax>(
        struct IShellFolder *a1@<ecx>,
        _DWORD *a2@<ebx>,
        int a3@<ebp>,
        int a4,
        int a5,
        int a6,
        int a7)
{
  IShellFolder *v7; // esi
  const ITEMIDLIST *v8; // edi
  struct IShellFolder *v9; // ecx
  LPWSTR *v10; // eax
  unsigned __int16 **v11; // eax
  int v12; // eax
  int v13; // eax
  int v15; // ecx
  unsigned int v16; // [esp-4Ch] [ebp-4Ch]
  unsigned int v17; // [esp-4Ch] [ebp-4Ch]
  unsigned int v18; // [esp-4Ch] [ebp-4Ch]
  unsigned int *v19; // [esp-48h] [ebp-48h]
  unsigned int *v20; // [esp-48h] [ebp-48h]
  unsigned __int16 **v21; // [esp-48h] [ebp-48h]

  *(_DWORD *)(a3 - 48) = a1;
  v7 = (IShellFolder *)a2[2];
  v8 = (const ITEMIDLIST *)a2[3];
  *(_DWORD *)(a3 - 40) = a2[5];
  *(_DWORD *)(a3 - 36) = 0;
  *(_DWORD *)(a3 - 32) = 0;
  *(_DWORD *)(a3 - 44) = 0;
  _GetAttributesFromFolderAndIDList(v8, v7, a1, (IShellFolder *)0x30000000, (struct IBindCtx *)(a3 - 44), v16, v19);
  if ( *(_DWORD *)(a3 - 44) )
  {
    *(_DWORD *)(a3 - 52) = 0;
    *(_DWORD *)(a3 - 44) = 1;
    _GetAttributesFromFolderAndIDList(v8, v7, v9, (IShellFolder *)0x10000, (struct IBindCtx *)(a3 - 52), v17, v20);
    if ( *(_DWORD *)(a3 - 52) )
    {
      return 1;
    }
    else
    {
      *(_DWORD *)(a3 - 28) = 0;
      *(_DWORD *)(a3 - 4) = 0;
      *(_DWORD *)(a3 - 24) = 0;
      *(_BYTE *)(a3 - 4) = 1;
      v10 = (LPWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((_DWORD *)(a3 - 28));
      if ( DisplayNameOfAsString(v8, v7, (struct IShellFolder *)0x8000, v10, v18, v21) >= 0 )
      {
        v11 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((_DWORD *)(a3 - 24));
        if ( CFolderThumbnail::_GetThumbnailPathFromFolderJPG(
               *(CFolderThumbnail **)(a3 - 48),
               *(const unsigned __int16 **)(a3 - 28),
               v11) >= 0 )
        {
          CFolderThumbnail::_AddExtractToDSA(
            a2,
            a3,
            *(_DWORD *)(a3 - 40),
            0,
            0,
            *(_DWORD *)(a3 - 24),
            a2[4],
            *(_DWORD *)(a3 - 36),
            *(_DWORD *)(a3 - 32));
          *(_DWORD *)(a3 - 44) = 0;
        }
      }
      *(_BYTE *)(a3 - 4) = 0;
      v12 = *(_DWORD *)(a3 - 24);
      if ( v12 )
      {
        *(_DWORD *)(a3 - 40) = v12;
        *(_DWORD *)(a3 - 48) = CoTaskMemFree;
        wistd::invoke<int (__stdcall *)(void *),void * &>((_DWORD *)(a3 - 48), (_DWORD *)(a3 - 40));
      }
      *(_DWORD *)(a3 - 4) = -1;
      v13 = *(_DWORD *)(a3 - 28);
      if ( v13 )
      {
        *(_DWORD *)(a3 - 40) = v13;
        *(_DWORD *)(a3 - 48) = CoTaskMemFree;
        wistd::invoke<int (__stdcall *)(void *),void * &>((_DWORD *)(a3 - 48), (_DWORD *)(a3 - 40));
      }
      return *(_DWORD *)(a3 - 44);
    }
  }
  else if ( CFolderThumbnail::_UseItem(*(CFolderThumbnail **)(a3 - 48), v7, (const struct _ITEMID_CHILD *)v8) )
  {
    GetFileTimeProperty(v7, (unsigned int)v8, v15, (FILETIME *)(a3 - 36));
    CFolderThumbnail::_AddExtractToDSA(
      a2,
      a3,
      *(_DWORD *)(a3 - 40),
      (int)v7,
      (int)v8,
      0,
      a2[4],
      *(_DWORD *)(a3 - 36),
      *(_DWORD *)(a3 - 32));
    return 0;
  }
  else
  {
    return -2147467259;
  }
}
