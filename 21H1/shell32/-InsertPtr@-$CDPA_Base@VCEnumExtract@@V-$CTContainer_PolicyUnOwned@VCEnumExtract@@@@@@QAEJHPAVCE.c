/*
 * XREFs of ?InsertPtr@?$CDPA_Base@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QAEJHPAVCEnumExtract@@PAH@Z @ 0x69B4FE29
 * Callers:
 *     ?Add@CAutoplayHandlerList@@UAGJPAUIAutoplayHandler@@@Z @ 0x69B4D830 (-Add@CAutoplayHandlerList@@UAGJPAUIAutoplayHandler@@@Z.c)
 *     ?_AddExtractToDSA@CFolderThumbnail@@AAEXPAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@PAUIShellFolder2@@PBU_ITEMID_CHILD@@PBGKU_FILETIME@@@Z @ 0x69C44C3D (-_AddExtractToDSA@CFolderThumbnail@@AAEXPAV-$CDPA@VCEnumExtract@@V-$CTContainer_PolicyUnOwned@VC.c)
 *     ?_EnsureCommandDPA@CEnumLibrariesCommand@@AAEJXZ @ 0x69C99092 (-_EnsureCommandDPA@CEnumLibrariesCommand@@AAEJXZ.c)
 * Callees:
 *     _DPA_InsertPtr@12 @ 0x69955BF0 (_DPA_InsertPtr@12.c)
 */

int __thiscall CDPA_Base<CEnumExtract,CTContainer_PolicyUnOwned<CEnumExtract>>::InsertPtr(
        HDPA *this,
        int i,
        void *p,
        int a4)
{
  if ( DPA_InsertPtr(*this, i, p) == -1 )
    return -2147024882;
  else
    return 0;
}
