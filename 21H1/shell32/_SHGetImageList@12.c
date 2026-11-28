/*
 * XREFs of _SHGetImageList@12 @ 0x69952310
 * Callers:
 *     ?AppendItem@CControlPanelItemListBase@@IAEJPAUIShellFolder2@@PAU_ITEMID_CHILD@@PAH@Z @ 0x698AA268 (-AppendItem@CControlPanelItemListBase@@IAEJPAUIShellFolder2@@PAU_ITEMID_CHILD@@PAH@Z.c)
 *     ?LoadImagelists@CIconListControl@@AAEJXZ @ 0x698BDD02 (-LoadImagelists@CIconListControl@@AAEJXZ.c)
 *     ?CreatePerfectIconList@@YGJHHHHABU_GUID@@PAPAX@Z @ 0x698CC12F (-CreatePerfectIconList@@YGJHHHHABU_GUID@@PAPAX@Z.c)
 *     ?Init@CGetFileOrIconInfo@@QAEJI@Z @ 0x698CCBF4 (-Init@CGetFileOrIconInfo@@QAEJI@Z.c)
 *     ?InitThumbnailLookupTable@CThumbnailLookupTable@@QAEJIIHHW4TLT_CONFIGFLAGS@@PAPAU_IMAGELIST@@@Z @ 0x698CDFA8 (-InitThumbnailLookupTable@CThumbnailLookupTable@@QAEJIIHHW4TLT_CONFIGFLAGS@@PAPAU_IMAGELIST@@@Z.c)
 *     ?v_UpdateIconSize@CMenuStaticToolbar@@UAEHIH@Z @ 0x698D0750 (-v_UpdateIconSize@CMenuStaticToolbar@@UAEHIH@Z.c)
 *     ?_GetFileInfoSections@@YGKPBU_ITEMIDLIST_ABSOLUTE@@PAU_SHFILEINFOW@@I@Z @ 0x69913AAA (-_GetFileInfoSections@@YGKPBU_ITEMIDLIST_ABSOLUTE@@PAU_SHFILEINFOW@@I@Z.c)
 *     _CreateBitmapFromIcon@20 @ 0x6995509B (_CreateBitmapFromIcon@20.c)
 *     _GetStockIconIndexAndSystemIL@20 @ 0x69A64FF8 (_GetStockIconIndexAndSystemIL@20.c)
 *     ?_CreateFolderIcon@CFolderCustomize@@AAEXPAUHWND__@@@Z @ 0x69AADAA5 (-_CreateFolderIcon@CFolderCustomize@@AAEXPAUHWND__@@@Z.c)
 *     ?ForceImagePresent@CPrivateIconSparseCallback@@UAGJPAUIImageList2@@H@Z @ 0x69AC86C0 (-ForceImagePresent@CPrivateIconSparseCallback@@UAGJPAUIImageList2@@H@Z.c)
 *     ?_CreateFixedImageList@CThumbnailLookupTable@@AAEJI_NABU_GUID@@PAPAX@Z @ 0x69AC915E (-_CreateFixedImageList@CThumbnailLookupTable@@AAEJI_NABU_GUID@@PAPAX@Z.c)
 *     ?_SetIcon@CPropertyButton@@AAEJPAUIPropertyStoreCache@@PAUIPropertyDescriptionRelatedPropertyInfo@@PAUIPropertyDescription@@@Z @ 0x69BF7847 (-_SetIcon@CPropertyButton@@AAEJPAUIPropertyStoreCache@@PAUIPropertyDescriptionRelatedPropertyInf.c)
 *     ?Draw@CIconOverlayAdorner@@UAGJPAUHDC__@@@Z @ 0x69C1FB90 (-Draw@CIconOverlayAdorner@@UAGJPAUHDC__@@@Z.c)
 *     ?RenderIcon@@YGJW4SHSTOCKICONID@@PBGPAUHDC__@@UtagSIZE@@@Z @ 0x69CB0CFB (-RenderIcon@@YGJW4SHSTOCKICONID@@PBGPAUHDC__@@UtagSIZE@@@Z.c)
 *     _GetIconFromItem@12 @ 0x69CBFBD3 (_GetIconFromItem@12.c)
 *     ?_UpdateIconSize@CSFToolbar@@MAEHIH@Z @ 0x69CDB120 (-_UpdateIconSize@CSFToolbar@@MAEHIH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?FileIconInitInternal@@YGHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x69912738 (-FileIconInitInternal@@YGHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     ?_IsSHILInited@@YGHXZ @ 0x699208D7 (-_IsSHILInited@@YGHXZ.c)
 *     ?SHCreateGangedSysImageList@@YGJABU_GUID@@PAPAX@Z @ 0x699523BD (-SHCreateGangedSysImageList@@YGJABU_GUID@@PAPAX@Z.c)
 */

HRESULT __stdcall SHGetImageList(int iImageList, const IID *const riid, void **ppvObj)
{
  _RTL_CRITICAL_SECTION *v3; // eax
  int v4; // eax
  HRESULT v5; // esi
  _RTL_CRITICAL_SECTION *v6; // eax
  int v8; // eax
  _DWORD *v9; // esi
  const struct _GUID *v10; // [esp+0h] [ebp-10h]
  void **v11; // [esp+4h] [ebp-Ch]
  int savedregs; // [esp+10h] [ebp+0h] BYREF

  *ppvObj = 0;
  if ( *(_DWORD *)Global_WindowsStorage_fIconCacheIsValid()
    || (v9 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing(), GetCurrentThreadId() == *v9)
    || (FileIconInitInternal(1, (unsigned int)&savedregs), _IsSHILInited()) )
  {
    v3 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
    EnterCriticalSection(v3);
    if ( iImageList == -1 )
    {
      v4 = SHCreateGangedSysImageList(v10, v11);
    }
    else
    {
      if ( (unsigned int)iImageList > 5 )
      {
        v5 = -2147024809;
        goto LABEL_5;
      }
      _mm_lfence();
      v8 = Global_WindowsStorage_Untyped_rgshil();
      v4 = (***(int (__thiscall ****)(_DWORD, _DWORD, const IID *const, void **))(v8 + 4 * iImageList))(
             ***(_DWORD ***)(v8 + 4 * iImageList),
             *(_DWORD *)(v8 + 4 * iImageList),
             riid,
             ppvObj);
    }
    v5 = v4;
LABEL_5:
    v6 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
    LeaveCriticalSection(v6);
    return v5;
  }
  return -2147024882;
}
