/*
 * XREFs of _Shell_GetCachedImageIndexW@12 @ 0x6991FB00
 * Callers:
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UAGJPAUIShellItem2@@HPAPAUIImageListImageDecorator@@@Z @ 0x698C5940 (-GetThumbnailAdorner@CThumbnailAdornerFactory@@UAGJPAUIShellItem2@@HPAPAUIImageListImageDecorato.c)
 *     ?_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AAEJPAUIShellItem2@@PBGPAPAUIImageListImageDecorator@@@Z @ 0x698C5DAA (-_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AAEJPAUIShellItem2@@PBGPAPAUIImageListImageD.c)
 *     ?Init@ExplorerCommandItem@@QAEJPAUIExplorerCommand@@PAUIUnknown@@PAUIShellItemArray@@H@Z @ 0x698C83AC (-Init@ExplorerCommandItem@@QAEJPAUIExplorerCommand@@PAUIUnknown@@PAUIShellItemArray@@H@Z.c)
 *     ?Shell_GetStockImageIndex@@YGHW4SHSTOCKICONID@@@Z @ 0x6991E221 (-Shell_GetStockImageIndex@@YGHW4SHSTOCKICONID@@@Z.c)
 *     ?_InitializeReservedOverlays@CFSIconOverlayManager@@AAEJXZ @ 0x6991E2AD (-_InitializeReservedOverlays@CFSIconOverlayManager@@AAEJXZ.c)
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x699253E0 (-QueryContextMenu@CRegistryVerbsContextMenu@@UAGJPAUHMENU__@@IIII@Z.c)
 *     ?_GetIconLocationW@CExtractIcon@@UAEJIPAGIPAHPAI@Z @ 0x6995F3D0 (-_GetIconLocationW@CExtractIcon@@UAEJIPAGIPAHPAI@Z.c)
 *     _SHGetStockIconInfo@12 @ 0x6995F4B0 (_SHGetStockIconInfo@12.c)
 *     ?_AddSubfolderTryHarderItem@CDefView@@AAEJPAUIObjectCollection@@@Z @ 0x69A47CAD (-_AddSubfolderTryHarderItem@CDefView@@AAEJPAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderCustom@CDefView@@AAEJPAUIObjectCollection@@@Z @ 0x69A481C4 (-_AddTryHarderCustom@CDefView@@AAEJPAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderFullText@CDefView@@AAEJPAUIObjectCollection@@@Z @ 0x69A4884A (-_AddTryHarderFullText@CDefView@@AAEJPAUIObjectCollection@@@Z.c)
 *     ?GetStockApplicationIconWithStamp@@YGHI@Z @ 0x69A73444 (-GetStockApplicationIconWithStamp@@YGHI@Z.c)
 *     ?Init@CTryHarderItemComputer@@QAEJPAUIShellItem@@IIH@Z @ 0x69A86E08 (-Init@CTryHarderItemComputer@@QAEJPAUIShellItem@@IIH@Z.c)
 *     ?_GetDefaultBrowserTooltipAndIconIndex@CTryHarderItemInternet@@AAEJPAPAGPAH@Z @ 0x69A8C7F0 (-_GetDefaultBrowserTooltipAndIconIndex@CTryHarderItemInternet@@AAEJPAPAGPAH@Z.c)
 *     _Shell_GetCachedImageIndex@12 @ 0x69AA14F0 (_Shell_GetCachedImageIndex@12.c)
 *     _Shell_GetCachedImageIndexA@12 @ 0x69AA1500 (_Shell_GetCachedImageIndexA@12.c)
 *     ?_GetIconLocationW@CDrvExtIconBase@@UAEJIPAGIPAHPAI@Z @ 0x69AC6110 (-_GetIconLocationW@CDrvExtIconBase@@UAEJIPAGIPAHPAI@Z.c)
 *     ?Static_ExtractIcon@@YGHPAUHKEY__@@@Z @ 0x69AD6EEB (-Static_ExtractIcon@@YGHPAUHKEY__@@@Z.c)
 *     ?GetIcon@CFileSystemDriveProps@@UAEJPAPAUHICON__@@@Z @ 0x69ADB360 (-GetIcon@CFileSystemDriveProps@@UAEJPAPAUHICON__@@@Z.c)
 *     _SHGetIconOverlayIndexW@8 @ 0x69ADD990 (_SHGetIconOverlayIndexW@8.c)
 *     ?_AddIconToList@CIconListControl@@AAEJPAUIImageList@@PAG@Z @ 0x69B0DE15 (-_AddIconToList@CIconListControl@@AAEJPAUIImageList@@PAG@Z.c)
 *     ?GetIcon@CAutoplayDeviceHandler@@UAGJHPAPAUHICON__@@@Z @ 0x69B4ECB0 (-GetIcon@CAutoplayDeviceHandler@@UAGJHPAPAUHICON__@@@Z.c)
 *     ?IconIndex@CAppInfo@@QAEHXZ @ 0x69BA452C (-IconIndex@CAppInfo@@QAEHXZ.c)
 *     ?_AllocFolderMenuItemData@CFolderMenu@@AAEJPAUIExplorerCommand@@PAUIShellItemArray@@W4ICONSTATE@1@PAPAUFOLDERMENUITEMDATA@@@Z @ 0x69BB57B7 (-_AllocFolderMenuItemData@CFolderMenu@@AAEJPAUIExplorerCommand@@PAUIShellItemArray@@W4ICONSTATE@.c)
 *     ?_SetIcon@CPropertyButton@@AAEJPAUIPropertyStoreCache@@PAUIPropertyDescriptionRelatedPropertyInfo@@PAUIPropertyDescription@@@Z @ 0x69BF7847 (-_SetIcon@CPropertyButton@@AAEJPAUIPropertyStoreCache@@PAUIPropertyDescriptionRelatedPropertyInf.c)
 *     ?_GetColumnIconIndex@CListViewHost@@AAEHABU_tagpropertykey@@@Z @ 0x69C04B98 (-_GetColumnIconIndex@CListViewHost@@AAEHABU_tagpropertykey@@@Z.c)
 *     ?GetBitmapForCachedStockIcon@@YGJW4SHSTOCKICONID@@ABUtagSIZE@@PAPAUHBITMAP__@@@Z @ 0x69C30AF6 (-GetBitmapForCachedStockIcon@@YGJW4SHSTOCKICONID@@ABUtagSIZE@@PAPAUHBITMAP__@@@Z.c)
 *     ?_GetProgIDDocIcon@CFTAssocInfo@@IAEJHPAH@Z @ 0x69C5FE8D (-_GetProgIDDocIcon@CFTAssocInfo@@IAEJHPAH@Z.c)
 *     ?_GetImage@CNewMenu@@AAEPAUHBITMAP__@@PAUHKEY__@@PBUNEWOBJECTINFO@@@Z @ 0x69C7AC25 (-_GetImage@CNewMenu@@AAEPAUHBITMAP__@@PAUHKEY__@@PBUNEWOBJECTINFO@@@Z.c)
 *     ?_AddItemToPopup@CIncludeInLibrary@@AAEJPAUIShellItem@@PBGI@Z @ 0x69C9AA55 (-_AddItemToPopup@CIncludeInLibrary@@AAEJPAUIShellItem@@PBGI@Z.c)
 *     ?_InsertCreateLibraryItem@CIncludeInLibrary@@AAEJXZ @ 0x69C9AE37 (-_InsertCreateLibraryItem@CIncludeInLibrary@@AAEJXZ.c)
 *     ?OrderItem_GetSystemImageListIndexFromCache@@YGJPAUORDERITEM@@PAUIShellFolder@@PAH@Z @ 0x69CD7F08 (-OrderItem_GetSystemImageListIndexFromCache@@YGJPAUORDERITEM@@PAUIShellFolder@@PAH@Z.c)
 *     ?_GetBitmap@CMenuSFToolbar@@MAEHHPAVIBDATA@@H@Z @ 0x69CE4280 (-_GetBitmap@CMenuSFToolbar@@MAEHHPAVIBDATA@@H@Z.c)
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?FileIconInitInternal@@YGHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x69912738 (-FileIconInitInternal@@YGHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     ?LookupHashed@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QAEHPBGHIPAPAURECOVERY_ENTRY@@@Z @ 0x6991BCEE (-LookupHashed@-$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QAEHPBGHIPAPAURECOVERY_ENTRY@@@.c)
 *     _AddToBackIconTable@8 @ 0x6991BE52 (_AddToBackIconTable@8.c)
 *     ?LookupHashed@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QAEHPBGHIPAPAULOOKUP_ENTRY@@@Z @ 0x6991EC42 (-LookupHashed@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QAEHPBGHIPAPAULOOKUP_ENTRY@@@Z.c)
 *     _FindHashItem@8 @ 0x699205F0 (_FindHashItem@8.c)
 *     ?_IsSHILInited@@YGHXZ @ 0x699208D7 (-_IsSHILInited@@YGHXZ.c)
 *     ?ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x6993F0FA (-ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?RedirectShell32Icon@CIconCache@@QAEXPAURECOVERY_ENTRY@@@Z @ 0x699671C3 (-RedirectShell32Icon@CIconCache@@QAEXPAURECOVERY_ENTRY@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     _McTemplateU0zd_EtwEventWriteTransfer@16 @ 0x69AA65BF (_McTemplateU0zd_EtwEventWriteTransfer@16.c)
 */

int __stdcall Shell_GetCachedImageIndexW(LPCWSTR pszIconPath, int iIconIndex, UINT uIconFlags)
{
  LPCWSTR v3; // edi
  _RTL_CRITICAL_SECTION *v4; // eax
  int v5; // esi
  int v6; // ecx
  CIconCache *v7; // edi
  const WCHAR *FileNameW; // eax
  int v9; // ecx
  int HashItem; // edx
  int v11; // ecx
  void *v12; // eax
  int v13; // ecx
  struct _DSA *v14; // eax
  int v15; // esi
  int v16; // edi
  char *ItemPtr; // eax
  void *v18; // edx
  char *v19; // esi
  int v20; // eax
  char v21; // al
  _RTL_CRITICAL_SECTION *v22; // eax
  _DWORD *v24; // esi
  _DWORD *v25; // esi
  int v26; // edx
  int v27; // ecx
  unsigned int v28; // eax
  size_t v29; // [esp-4h] [ebp-264h]
  unsigned int *v30; // [esp+4h] [ebp-25Ch]
  void *Buf1; // [esp+Ch] [ebp-254h]
  void *Buf1a; // [esp+Ch] [ebp-254h]
  char v33; // [esp+14h] [ebp-24Ch]
  int v34; // [esp+18h] [ebp-248h] BYREF
  int v35; // [esp+1Ch] [ebp-244h]
  _DWORD v36[8]; // [esp+20h] [ebp-240h] BYREF
  _WORD v37[2]; // [esp+40h] [ebp-220h] BYREF
  void *v38; // [esp+44h] [ebp-21Ch]
  int v39; // [esp+48h] [ebp-218h]
  WCHAR DestStr[262]; // [esp+50h] [ebp-210h] BYREF
  int savedregs; // [esp+260h] [ebp+0h] BYREF

  v3 = pszIconPath;
  if ( !*(_DWORD *)Global_WindowsStorage_fIconCacheIsValid() )
  {
    v24 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing();
    if ( GetCurrentThreadId() != *v24 )
    {
      FileIconInitInternal(1, (unsigned int)&savedregs);
      if ( !_IsSHILInited() )
        return -1;
    }
  }
  v4 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v4);
  v5 = -1;
  if ( *(_DWORD *)Global_WindowsStorage_fEndInitialized() )
  {
LABEL_3:
    v7 = g_pIconCache;
    if ( !g_pIconCache )
    {
LABEL_40:
      v3 = pszIconPath;
      goto LABEL_41;
    }
    v33 = iIconIndex;
    if ( (byte_69D46943 & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v6,
        (const EVENT_DESCRIPTOR *)IconCache_LookupIcon_Start,
        v6,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v36);
    Buf1 = (void *)*((_DWORD *)v7 + 7);
    FileNameW = PathFindFileNameW(pszIconPath);
    if ( StrCmpICW(FileNameW, L"shell32.dll") )
    {
      if ( LCMapStringW(0x400u, 0x100u, pszIconPath, wcslen(pszIconPath) + 1, DestStr, 260) )
      {
        HashItem = FindHashItem(Buf1, DestStr);
        Buf1a = (void *)HashItem;
LABEL_9:
        if ( (uIconFlags & 8) == 0 || (uIconFlags & 0x20) != 0 )
        {
          if ( (uIconFlags & 1) != 0 )
            v11 = 16;
          else
            v11 = 0;
          if ( (uIconFlags & 0x200) != 0 )
            v11 |= 0x20u;
          if ( (uIconFlags & 0x400) != 0 )
            v11 |= 0x40u;
          if ( (uIconFlags & 0x28) == 0 )
            v11 |= 0x80u;
          if ( (uIconFlags & 0x800) != 0 )
            v11 |= 0x100u;
          if ( (uIconFlags & 0x2000) != 0 )
            v11 |= 0x400u;
          if ( (uIconFlags & 0x1000) != 0 )
            v11 |= 0x200u;
          v12 = (void *)*((_DWORD *)v7 + 8);
          v13 = v11 | 1;
          v35 = v13;
          if ( (void *)HashItem != v12 )
          {
            v5 = -1;
            if ( !HashItem )
              goto LABEL_37;
            v14 = (struct _DSA *)*((_DWORD *)v7 + 5);
            if ( v14 )
              v15 = *(_DWORD *)v14;
            else
              v15 = 0;
            v16 = 0;
            v34 = v15;
            ItemPtr = (char *)g_pfn_DSA_GetItemPtr(v14, 0);
            if ( v15 <= 0 )
            {
LABEL_32:
              v5 = -1;
              goto LABEL_37;
            }
            v18 = Buf1a;
            v19 = ItemPtr + 4;
            v20 = iIconIndex;
            while ( 1 )
            {
              if ( *((_DWORD *)v19 + 1) == v20 )
              {
                v13 = *((unsigned __int16 *)v19 - 2);
                if ( v13 == v35 )
                {
                  v13 = (v13 & 3) - 1;
                  if ( v13 )
                  {
                    if ( !--v13 )
                    {
                      v28 = ILGetSizeAndDepth((const struct _ITEMIDLIST_RELATIVE *)HIDWORD(v29), v30);
                      v13 = *((unsigned __int16 *)v19 + 2);
                      if ( v28 == v13 )
                      {
                        LODWORD(v29) = *((unsigned __int16 *)v19 + 2);
                        if ( !memcmp(Buf1a, *(const void **)v19, v29) )
                        {
LABEL_36:
                          v5 = v16;
                          goto LABEL_37;
                        }
                      }
                      v18 = Buf1a;
                      v20 = iIconIndex;
                    }
                  }
                  else if ( *(void **)v19 == v18 )
                  {
                    goto LABEL_36;
                  }
                }
              }
              ++v16;
              v19 += 12;
              if ( v16 >= v34 )
                goto LABEL_32;
            }
          }
          if ( (unsigned int)iIconIndex > 0xB4
            || (byte_6984F30E[8 * iIconIndex] & 1) == 0
            || word_6984F30C[4 * iIconIndex] )
          {
            v26 = iIconIndex;
          }
          else
          {
            v26 = -word_6984F308[4 * iIconIndex];
            v33 = v26;
          }
          v38 = v12;
          v37[0] = v13;
          v37[1] = 0;
          v39 = v26;
          CIconCache::RedirectShell32Icon(v7, (struct RECOVERY_ENTRY *)v37);
          v5 = CLookupTable<CRecoveryTable,RECOVERY_ENTRY>::LookupHashed((struct _DSA **)v7 + 5, v38, v39, v37[0], v27);
        }
        else
        {
          v5 = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::LookupHashed(
                 (struct _DSA **)v7 + 3,
                 HashItem,
                 iIconIndex,
                 uIconFlags,
                 v9);
        }
LABEL_37:
        v21 = byte_69D46943;
        if ( (byte_69D46943 & 1) != 0 )
        {
          McGenEventWrite_EtwEventWriteTransfer(
            v13,
            (const EVENT_DESCRIPTOR *)IconCache_LookupIcon_Stop,
            v13,
            1u,
            (PEVENT_DATA_DESCRIPTOR)v37);
          v21 = byte_69D46943;
        }
        if ( v5 == -1 )
        {
          v3 = pszIconPath;
          if ( (v21 & 1) != 0 )
            McTemplateU0zd_EtwEventWriteTransfer(pszIconPath, v33);
          goto LABEL_41;
        }
        goto LABEL_40;
      }
      HashItem = 0;
    }
    else
    {
      HashItem = FindHashItem(Buf1, L"shell32.dll");
    }
    Buf1a = (void *)HashItem;
    goto LABEL_9;
  }
  v25 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing();
  if ( *v25 == GetCurrentThreadId() )
  {
    v5 = -1;
    goto LABEL_3;
  }
  v5 = -1;
LABEL_41:
  v22 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v22);
  v34 = v5;
  if ( v5 == -1 && ((uIconFlags & 8) == 0 || (uIconFlags & 0x20) != 0) )
  {
    v36[5] = uIconFlags;
    v36[0] = 0;
    v36[1] = 0;
    v36[4] = 0;
    v36[6] = 0;
    v36[7] = 0;
    v36[2] = v3;
    v36[3] = iIconIndex;
    AddToBackIconTable((struct ADDICONSINFO *)v36, &v34);
    return v34;
  }
  return v5;
}
