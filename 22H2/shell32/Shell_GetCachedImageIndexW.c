/*
 * XREFs of Shell_GetCachedImageIndexW @ 0x180063B60
 * Callers:
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z @ 0x18000A0D0 (-GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDeco.c)
 *     ?_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z @ 0x18000A6B4 (-_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListI.c)
 *     ?_InitializeReservedOverlays@CFSIconOverlayManager@@AEAAJXZ @ 0x180062B7C (-_InitializeReservedOverlays@CFSIconOverlayManager@@AEAAJXZ.c)
 *     ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x180063128 (-CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsExemptFromPurging@@YA_NH@Z @ 0x180063490 (-IsExemptFromPurging@@YA_NH@Z.c)
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18008A310 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x1800DA04C (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     SHGetStockIconInfo @ 0x1800E12F0 (SHGetStockIconInfo.c)
 *     ?Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z @ 0x1800FDEE8 (-Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z.c)
 *     ?_GetIconLocationW@CExtractIcon@@UEAAJIPEAGIPEAHPEAI@Z @ 0x180106820 (-_GetIconLocationW@CExtractIcon@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     ?_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x180215790 (-_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderCustom@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x180215E50 (-_AddTryHarderCustom@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderFullText@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802165C4 (-_AddTryHarderFullText@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?GetStockApplicationIconWithStamp@@YAHI@Z @ 0x18024D158 (-GetStockApplicationIconWithStamp@@YAHI@Z.c)
 *     ?Init@CTryHarderItemComputer@@QEAAJPEAUIShellItem@@IIH@Z @ 0x180267FA4 (-Init@CTryHarderItemComputer@@QEAAJPEAUIShellItem@@IIH@Z.c)
 *     ?_GetDefaultBrowserTooltipAndIconIndex@CTryHarderItemInternet@@AEAAJPEAPEAGPEAH@Z @ 0x18026F5FC (-_GetDefaultBrowserTooltipAndIconIndex@CTryHarderItemInternet@@AEAAJPEAPEAGPEAH@Z.c)
 *     Shell_GetCachedImageIndex @ 0x180289B30 (Shell_GetCachedImageIndex.c)
 *     Shell_GetCachedImageIndexA @ 0x180289B40 (Shell_GetCachedImageIndexA.c)
 *     ?_GetIconLocationW@CDrvExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z @ 0x1802B6EB0 (-_GetIconLocationW@CDrvExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     ?Static_ExtractIcon@@YAHPEAUHKEY__@@@Z @ 0x1802CDBF0 (-Static_ExtractIcon@@YAHPEAUHKEY__@@@Z.c)
 *     ?GetIcon@CFileSystemDriveProps@@UEAAJPEAPEAUHICON__@@@Z @ 0x1802D3D80 (-GetIcon@CFileSystemDriveProps@@UEAAJPEAPEAUHICON__@@@Z.c)
 *     SHGetIconOverlayIndexW @ 0x1802D7140 (SHGetIconOverlayIndexW.c)
 *     ?_AddIconToList@CIconListControl@@AEAAJPEAUIImageList@@PEAG@Z @ 0x180310E14 (-_AddIconToList@CIconListControl@@AEAAJPEAUIImageList@@PEAG@Z.c)
 *     ?GetIcon@CAutoplayDeviceHandler@@UEAAJHPEAPEAUHICON__@@@Z @ 0x1803692C0 (-GetIcon@CAutoplayDeviceHandler@@UEAAJHPEAPEAUHICON__@@@Z.c)
 *     ?IconIndex@CAppInfo@@QEAAHXZ @ 0x1803D12CC (-IconIndex@CAppInfo@@QEAAHXZ.c)
 *     ?_AllocFolderMenuItemData@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@W4ICONSTATE@1@PEAPEAUFOLDERMENUITEMDATA@@@Z @ 0x1803E7C28 (-_AllocFolderMenuItemData@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@W4ICONSTA.c)
 *     ?_SetIcon@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedPropertyInfo@@PEAUIPropertyDescription@@@Z @ 0x18043F3C4 (-_SetIcon@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedProperty.c)
 *     ?_GetColumnIconIndex@CListViewHost@@AEAAHAEBU_tagpropertykey@@@Z @ 0x18045168C (-_GetColumnIconIndex@CListViewHost@@AEAAHAEBU_tagpropertykey@@@Z.c)
 *     ?GetBitmapForCachedStockIcon@@YAJW4SHSTOCKICONID@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x1804898D0 (-GetBitmapForCachedStockIcon@@YAJW4SHSTOCKICONID@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z.c)
 *     ?_GetProgIDDocIcon@CFTAssocInfo@@IEAAJHPEAH@Z @ 0x1804C9278 (-_GetProgIDDocIcon@CFTAssocInfo@@IEAAJHPEAH@Z.c)
 *     ?_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z @ 0x1804EA69C (-_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z.c)
 *     ?_AddItemToPopup@CIncludeInLibrary@@AEAAJPEAUIShellItem@@PEBGI@Z @ 0x18051330C (-_AddItemToPopup@CIncludeInLibrary@@AEAAJPEAUIShellItem@@PEBGI@Z.c)
 *     ?_InsertCreateLibraryItem@CIncludeInLibrary@@AEAAJXZ @ 0x18051365C (-_InsertCreateLibraryItem@CIncludeInLibrary@@AEAAJXZ.c)
 *     ?OrderItem_GetSystemImageListIndexFromCache@@YAJPEAUORDERITEM@@PEAUIShellFolder@@PEAH@Z @ 0x18055FD60 (-OrderItem_GetSystemImageListIndexFromCache@@YAJPEAUORDERITEM@@PEAUIShellFolder@@PEAH@Z.c)
 *     ?_GetBitmap@CMenuSFToolbar@@MEAAHHPEAVIBDATA@@H@Z @ 0x18056F680 (-_GetBitmap@CMenuSFToolbar@@MEAAHHPEAVIBDATA@@H@Z.c)
 * Callees:
 *     FindHashItem @ 0x1800453E0 (FindHashItem.c)
 *     ?RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z @ 0x180061A68 (-RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z.c)
 *     ?LookupHashed@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAHPEBGHIPEAPEAURECOVERY_ENTRY@@@Z @ 0x180061B34 (-LookupHashed@-$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAHPEBGHIPEAPEAURECOVERY_ENTR.c)
 *     ?_IsSHILInited@@YAHXZ @ 0x180062940 (-_IsSHILInited@@YAHXZ.c)
 *     ?AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z @ 0x180062D60 (-AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1800793E8 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x1800951D8 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 *     ?LookupHashed@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAHPEBGHIPEAPEAULOOKUP_ENTRY@@@Z @ 0x1800B6B54 (-LookupHashed@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAHPEBGHIPEAPEAULOOKUP_ENTRY@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18015145B (memcmp_0.c)
 *     McTemplateU0zd_EtwEventWriteTransfer @ 0x18028F348 (McTemplateU0zd_EtwEventWriteTransfer.c)
 */

int __stdcall Shell_GetCachedImageIndexW(LPCWSTR pszIconPath, int iIconIndex, UINT uIconFlags)
{
  UINT v3; // esi
  __int64 v4; // r14
  _RTL_CRITICAL_SECTION *v6; // rax
  int v7; // r13d
  __int64 v8; // rcx
  CIconCache *v9; // rbx
  unsigned int v10; // r15d
  struct _HashTable **v11; // rdi
  const WCHAR *FileNameW; // rax
  __int64 v13; // rax
  const unsigned __int16 *HashItem; // rdx
  int v16; // ecx
  int v17; // r15d
  const unsigned __int16 *v18; // rcx
  int v19; // r15d
  struct _DSA *v20; // rcx
  int v21; // esi
  int v22; // edi
  char *ItemPtr; // rax
  char *v24; // rbx
  char v25; // al
  _RTL_CRITICAL_SECTION *v26; // rax
  _RTL_CRITICAL_SECTION *v28; // rax
  CIconCache *v29; // rcx
  _RTL_CRITICAL_SECTION *v30; // rax
  _DWORD *v31; // rbx
  _DWORD *v32; // rbx
  unsigned int v33; // eax
  _DWORD *v34; // rbx
  LPWSTR lpDestStr; // [rsp+20h] [rbp-E0h]
  int v36; // [rsp+30h] [rbp-D0h] BYREF
  UINT v37; // [rsp+34h] [rbp-CCh]
  void *Buf1[2]; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v39; // [rsp+48h] [rbp-B8h]
  UINT v40; // [rsp+58h] [rbp-A8h]
  __int128 v41; // [rsp+5Ch] [rbp-A4h]
  int v42; // [rsp+6Ch] [rbp-94h]
  char v43; // [rsp+70h] [rbp-90h] BYREF
  WCHAR DestStr[264]; // [rsp+80h] [rbp-80h] BYREF

  v3 = uIconFlags;
  v37 = uIconFlags;
  v4 = iIconIndex;
  if ( !*(_DWORD *)Global_WindowsStorage_fIconCacheIsValid() )
  {
    v31 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing();
    if ( GetCurrentThreadId() != *v31 )
    {
      FileIconInitInternal(1LL);
      if ( !(unsigned int)_IsSHILInited() )
        return -1;
    }
  }
  v6 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v6);
  v7 = -1;
  if ( *(_DWORD *)Global_WindowsStorage_fEndInitialized()
    || (v32 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing(), *v32 == GetCurrentThreadId()) )
  {
    v9 = g_pIconCache;
    if ( g_pIconCache )
    {
      v10 = v4;
      v36 = v4;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
      {
        lpDestStr = (LPWSTR)&v43;
        McGenEventWrite_EtwEventWriteTransfer(v8, &IconCache_LookupIcon_Start);
      }
      v11 = (struct _HashTable **)*((_QWORD *)v9 + 7);
      FileNameW = PathFindFileNameW(pszIconPath);
      if ( StrCmpICW(FileNameW, L"shell32.dll") )
      {
        v13 = -1LL;
        while ( pszIconPath[++v13] != 0 )
          ;
        if ( LCMapStringW(0x400u, 0x100u, pszIconPath, v13 + 1, DestStr, 260) )
          HashItem = FindHashItem(v11, DestStr);
        else
          HashItem = 0LL;
      }
      else
      {
        HashItem = FindHashItem(v11, L"shell32.dll");
      }
      Buf1[0] = (void *)HashItem;
      if ( (v3 & 8) == 0 || (v3 & 0x20) != 0 )
      {
        v16 = 0;
        if ( (v3 & 1) != 0 )
          v16 = 16;
        if ( (v3 & 0x200) != 0 )
          v16 |= 0x20u;
        v17 = v16 | 0x40;
        if ( (v3 & 0x400) == 0 )
          v17 = v16;
        if ( (v3 & 0x28) == 0 )
          v17 |= 0x80u;
        if ( (v3 & 0x800) != 0 )
          v17 |= 0x100u;
        if ( (v3 & 0x2000) != 0 )
          v17 |= 0x400u;
        if ( (v3 & 0x1000) != 0 )
          v17 |= 0x200u;
        v18 = (const unsigned __int16 *)*((_QWORD *)v9 + 8);
        v19 = v17 | 1;
        if ( HashItem == v18 )
        {
          if ( (unsigned int)v4 <= 0xB4 && (word_18061DC50[4 * v4 + 3] & 1) != 0 && !word_18061DC50[4 * v4 + 2] )
            v36 = -word_18061DC50[4 * v4];
          Buf1[0] = (void *)(unsigned __int16)v19;
          v10 = v36;
          Buf1[1] = (void *)v18;
          v39 = 0LL;
          LODWORD(v39) = v36;
          CIconCache::RedirectShell32Icon((struct _HashTable ***)v9, (struct RECOVERY_ENTRY *)Buf1);
          v7 = CLookupTable<CRecoveryTable,RECOVERY_ENTRY>::LookupHashed(
                 (struct _DSA **)v9 + 5,
                 (const struct _ITEMIDLIST_RELATIVE *)Buf1[1],
                 v39,
                 LOWORD(Buf1[0]));
        }
        else
        {
          if ( HashItem )
          {
            v20 = (struct _DSA *)*((_QWORD *)v9 + 5);
            if ( v20 )
              v21 = *(_DWORD *)v20;
            else
              v21 = 0;
            v22 = 0;
            ItemPtr = (char *)g_pfn_DSA_GetItemPtr(v20, 0);
            if ( v21 > 0 )
            {
              v24 = ItemPtr + 8;
              do
              {
                if ( *((_DWORD *)v24 + 2) == (_DWORD)v4 )
                {
                  v18 = (const unsigned __int16 *)*((unsigned __int16 *)v24 - 4);
                  if ( (_DWORD)v18 == v19 )
                  {
                    v18 = (const unsigned __int16 *)(((unsigned __int8)v18 & 3u) - 1);
                    if ( (_DWORD)v18 )
                    {
                      if ( (_DWORD)v18 == 1 )
                      {
                        v33 = ILGetSizeAndDepth((const struct _ITEMIDLIST_RELATIVE *)Buf1[0], 0LL);
                        v18 = (const unsigned __int16 *)*((unsigned __int16 *)v24 + 4);
                        if ( v33 == (_DWORD)v18
                          && !memcmp_0(Buf1[0], *(const void **)v24, *((unsigned __int16 *)v24 + 4)) )
                        {
LABEL_38:
                          v7 = v22;
                          break;
                        }
                      }
                    }
                    else if ( *(void **)v24 == Buf1[0] )
                    {
                      goto LABEL_38;
                    }
                  }
                }
                ++v22;
                v24 += 32;
              }
              while ( v22 < v21 );
            }
            v3 = v37;
          }
          v10 = v4;
        }
      }
      else
      {
        v7 = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::LookupHashed(
               (char *)v9 + 24,
               HashItem,
               (unsigned int)v4,
               v3,
               lpDestStr);
      }
      v25 = BYTE3(Microsoft_Windows_Shell_CoreEnableBits);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
      {
        McGenEventWrite_EtwEventWriteTransfer(v18, &IconCache_LookupIcon_Stop);
        v25 = BYTE3(Microsoft_Windows_Shell_CoreEnableBits);
      }
      if ( v7 == -1 && (v25 & 1) != 0 )
        McTemplateU0zd_EtwEventWriteTransfer(v18, HashItem, pszIconPath, v10);
    }
  }
  v26 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v26);
  v36 = v7;
  if ( v7 == -1 && ((v3 & 8) == 0 || (v3 & 0x20) != 0) )
  {
    Buf1[0] = 0LL;
    v41 = 0LL;
    Buf1[1] = 0LL;
    v42 = 0;
    *(_QWORD *)&v39 = pszIconPath;
    *((_QWORD *)&v39 + 1) = (unsigned int)v4;
    v40 = v3;
    v28 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
    EnterCriticalSection(v28);
    if ( *(_DWORD *)Global_WindowsStorage_fEndInitialized()
      || (v34 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing(), *v34 == GetCurrentThreadId()) )
    {
      if ( g_pIconCache )
      {
        CIconCache::AddToBackIconTable(v29, (const struct ADDICONSINFO *)Buf1, &v36);
        v7 = v36;
      }
    }
    v30 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
    LeaveCriticalSection(v30);
  }
  return v7;
}
