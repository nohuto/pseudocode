/*
 * XREFs of SHGetFileInfoW @ 0x180083DBC
 * Callers:
 *     SHGetFileInfoA @ 0x180022770 (SHGetFileInfoA.c)
 *     SHGetFileInfoWStub @ 0x180083DB0 (SHGetFileInfoWStub.c)
 *     ExtractAssociatedIconW @ 0x1801D4220 (ExtractAssociatedIconW.c)
 *     ?s_ConfirmDialogProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1801FA290 (-s_ConfirmDialogProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@@Z @ 0x1801FBD64 (-Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@.c)
 *     Printer_LoadIconsW @ 0x1801FC560 (Printer_LoadIconsW.c)
 *     ?_IsLink@@YAHPEBGK@Z @ 0x180237B38 (-_IsLink@@YAHPEBGK@Z.c)
 *     ?ScanDskW_OnInitDialog@@YAHPEAUHWND__@@@Z @ 0x180241EE0 (-ScanDskW_OnInitDialog@@YAHPEAUHWND__@@@Z.c)
 *     ?SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z @ 0x1802421C8 (-SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z.c)
 *     ?Show@CCheckDiskDialog@@UEAAJPEAUHWND__@@PEBG@Z @ 0x180242290 (-Show@CCheckDiskDialog@@UEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z @ 0x18024DFC4 (-_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z.c)
 *     SHCreateFileExtractIconW @ 0x18024EA50 (SHCreateFileExtractIconW.c)
 *     ?GetIcon@CShellDriveProps@@UEAAJPEAPEAUHICON__@@@Z @ 0x1802D3E40 (-GetIcon@CShellDriveProps@@UEAAJPEAPEAUHICON__@@@Z.c)
 *     ?_SetPropertySheetIcon@@YAHPEAUIDataObject@@PEAU_ITEMIDLIST_ABSOLUTE@@PEAU_PROPSHEETHEADERW_V2@@@Z @ 0x1802D9500 (-_SetPropertySheetIcon@@YAHPEAUIDataObject@@PEAU_ITEMIDLIST_ABSOLUTE@@PEAU_PROPSHEETHEADERW_V2@@.c)
 *     ?_FilePropDlgProc@CBitBucket@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1803439E0 (-_FilePropDlgProc@CBitBucket@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x18036040C (-InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     ?InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x1803606CC (-InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x180399588 (-_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x1803A57FC (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_LoadIcon@CControlPanelIconWorkItem@@AEAAJXZ @ 0x1804360C8 (-_LoadIcon@CControlPanelIconWorkItem@@AEAAJXZ.c)
 *     ?_RootSpecialCasePath@@YAPEBGPEBGPEAGI1I@Z @ 0x1804585E8 (-_RootSpecialCasePath@@YAPEBGPEBGPEAGI1I@Z.c)
 *     ?GetLocationDisplayName@@YAJPEAUIRecycleBin@@PEAGI@Z @ 0x18049BA9C (-GetLocationDisplayName@@YAJPEAUIRecycleBin@@PEAGI@Z.c)
 *     ?_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z @ 0x1804ADEFC (-_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z.c)
 *     ?_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z @ 0x1804AEDC4 (-_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z.c)
 *     ?_UpdateLinkIcon@@YAXPEAULINKPROP_DATA@@PEAUHICON__@@@Z @ 0x1804AF794 (-_UpdateLinkIcon@@YAXPEAULINKPROP_DATA@@PEAUHICON__@@@Z.c)
 *     ?_GetAppIcon@CFTAssocInfo@@IEAAJHPEAH@Z @ 0x1804C8D54 (-_GetAppIcon@CFTAssocInfo@@IEAAJHPEAH@Z.c)
 *     ?_GetExtDocIcon@CFTAssocInfo@@IEAAJPEBGHPEAH@Z @ 0x1804C8EBC (-_GetExtDocIcon@CFTAssocInfo@@IEAAJPEBGHPEAH@Z.c)
 *     ?_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z @ 0x1804EA69C (-_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z.c)
 *     ?RenderIcon@@YAJW4SHSTOCKICONID@@PEBGPEAUHDC__@@UtagSIZE@@@Z @ 0x18052DE6C (-RenderIcon@@YAJW4SHSTOCKICONID@@PEBGPEAUHDC__@@UtagSIZE@@@Z.c)
 *     GetDefaultBrowserNameAndIconIndex @ 0x1805372F8 (GetDefaultBrowserNameAndIconIndex.c)
 *     ?get_Title@CFolder@@UEAAJPEAPEAG@Z @ 0x180550930 (-get_Title@CFolder@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     BindCtx_AddObjectParam_0 @ 0x1800703AC (BindCtx_AddObjectParam_0.c)
 *     SHParseDisplayName @ 0x18007B9A0 (SHParseDisplayName.c)
 *     GetExeTypeFromExeFile @ 0x1800840F0 (GetExeTypeFromExeFile.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x1800BB018 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     ?_GetFileInfoSections@@YA_KPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_SHFILEINFOW@@I@Z @ 0x180107C38 (-_GetFileInfoSections@@YA_KPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_SHFILEINFOW@@I@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     ?SHGetCurrentDirectory@@YAJPEAGK@Z @ 0x18024D6F8 (-SHGetCurrentDirectory@@YAJPEAGK@Z.c)
 */

DWORD_PTR __stdcall SHGetFileInfoW(
        LPCWSTR pszPath,
        DWORD dwFileAttributes,
        SHFILEINFOW *psfi,
        UINT cbFileInfo,
        UINT uFlags)
{
  unsigned int v5; // ebx
  ITEMIDLIST *v8; // rdi
  DWORD_PTR v9; // r15
  UINT v10; // esi
  LPWSTR ExtensionW; // rax
  signed __int64 v12; // rdx
  __int64 v13; // r8
  WCHAR *v14; // rcx
  WCHAR v15; // ax
  WCHAR *v16; // rax
  unsigned int v18; // edx
  unsigned __int64 FileInfoSections; // rax
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-D0h] BYREF
  struct _WIN32_FIND_DATAW v21; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszStr1[4]; // [rsp+290h] [rbp+190h] BYREF
  WCHAR Buffer[264]; // [rsp+2A0h] [rbp+1A0h] BYREF

  v5 = 0;
  v8 = (ITEMIDLIST *)pszPath;
  v9 = 1LL;
  if ( !pszPath )
    return 0LL;
  v10 = uFlags;
  if ( uFlags == 0x2000 )
  {
    ExtensionW = PathFindExtensionW(pszPath);
    if ( ExtensionW && *ExtensionW == 46 )
    {
      v12 = (char *)ExtensionW - (char *)pszStr1;
      v13 = 5LL;
      v14 = pszStr1;
      do
      {
        if ( v13 == -2147483641 )
          break;
        v15 = *(WCHAR *)((char *)v14 + v12);
        if ( !v15 )
          break;
        *v14++ = v15;
        --v13;
      }
      while ( v13 );
      v16 = v14 - 1;
      if ( v13 )
        v16 = v14;
      *v16 = 0;
      if ( StrCmpICW(pszStr1, L".com") )
      {
        if ( StrCmpICW(pszStr1, L".bat") && StrCmpICW(pszStr1, L".cmd") )
        {
          if ( StrCmpICW(pszStr1, L".pif")
            && StrCmpICW(pszStr1, L".lnk")
            && StrCmpICW(pszStr1, L".ico")
            && !StrCmpICW(pszStr1, L".exe") )
          {
            return (unsigned int)GetExeTypeFromExeFile(v8);
          }
        }
        else
        {
          return 17744;
        }
      }
      else if ( !PathIsUNCServerW(&v8->mkid.cb) && !PathIsUNCServerShareW(&v8->mkid.cb) )
      {
        return 23117;
      }
    }
    return v5;
  }
  if ( !psfi )
    return 0LL;
  psfi->hIcon = 0LL;
  psfi->szDisplayName[0] = 0;
  psfi->szTypeName[0] = 0;
  if ( (uFlags & 8) != 0 )
    goto LABEL_24;
  if ( (uFlags & 0x800) != 0 && ((dwFileAttributes & 5) != 0 && (dwFileAttributes & 0x10) != 0 || PathIsRootW(pszPath)) )
    v10 = uFlags & 0xFFFFFFEF;
  if ( !PathIsRelativeW(&v8->mkid.cb) )
    goto LABEL_24;
  if ( (v10 & 0x10) == 0 )
  {
    if ( (int)SHGetCurrentDirectory(Buffer, v18) >= 0 )
      goto LABEL_47;
    return 0LL;
  }
  if ( GetWindowsDirectoryW(Buffer, 0x104u) - 1 > 0x102 )
    return 0LL;
  PathStripToRootW(Buffer);
LABEL_47:
  PathCchCombine(Buffer, 0x104uLL, Buffer, &v8->mkid.cb);
  v8 = (ITEMIDLIST *)Buffer;
LABEL_24:
  ppidl = 0LL;
  if ( (v10 & 8) != 0 )
  {
    ppidl = v8;
  }
  else
  {
    *(_QWORD *)pszStr1 = 0LL;
    if ( (v10 & 0x10) != 0 )
    {
      memset_0(&v21.ftCreationTime, 0, 0x24CuLL);
      v21.dwFileAttributes = dwFileAttributes;
      if ( _CreateFileSysBindCtx(0LL, &v21, (struct IBindCtx **)pszStr1) >= 0 )
        BindCtx_AddObjectParam_0(*(__int64 *)pszStr1, (__int64)L"NoValidateFilenameChars", 0LL);
    }
    SHParseDisplayName(&v8->mkid.cb, *(IBindCtx **)pszStr1, &ppidl, 0, 0LL);
    SafeRelease<IUpdatableItemSet>((__int64 *)pszStr1);
    v8 = ppidl;
  }
  if ( !v8 )
    return 0LL;
  if ( (v10 & 0x5F00) != 0 )
  {
    FileInfoSections = _GetFileInfoSections(v8, &psfi->hIcon, v10);
    v8 = ppidl;
    v9 = FileInfoSections;
  }
  if ( (v10 & 8) == 0 )
    CoTaskMemFree(v8);
  return v9;
}
