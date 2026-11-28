/*
 * XREFs of _SHGetFileInfoW@20 @ 0x699138FB
 * Callers:
 *     _SHGetFileInfoWStub@20 @ 0x69913870 (_SHGetFileInfoWStub@20.c)
 *     _SHGetFileInfoA@20 @ 0x69976C40 (_SHGetFileInfoA@20.c)
 *     _ExtractAssociatedIconW@12 @ 0x69A104B0 (_ExtractAssociatedIconW@12.c)
 *     _IsWinExe@4 @ 0x69A170E8 (_IsWinExe@4.c)
 *     ?s_ConfirmDialogProc@CCDBurn@@CGHPAUHWND__@@IIJ@Z @ 0x69A34E30 (-s_ConfirmDialogProc@CCDBurn@@CGHPAUHWND__@@IIJ@Z.c)
 *     ?Stub_EnsureUniqueStubWithParent@@YGHPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PAPAU1@@Z @ 0x69A35FCE (-Stub_EnsureUniqueStubWithParent@@YGHPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PAPAU1@@Z.c)
 *     _Printer_LoadIconsW@12 @ 0x69A363F0 (_Printer_LoadIconsW@12.c)
 *     ?_IsLink@@YGHPBGK@Z @ 0x69A62352 (-_IsLink@@YGHPBGK@Z.c)
 *     ?ScanDskW_OnInitDialog@@YGHPAUHWND__@@@Z @ 0x69A6A5C8 (-ScanDskW_OnInitDialog@@YGHPAUHWND__@@@Z.c)
 *     ?SetDriveWindowTitle@@YGXPAUHWND__@@PBGI@Z @ 0x69A6A7A7 (-SetDriveWindowTitle@@YGXPAUHWND__@@PBGI@Z.c)
 *     ?Show@CCheckDiskDialog@@UAGJPAUHWND__@@PBG@Z @ 0x69A6A840 (-Show@CCheckDiskDialog@@UAGJPAUHWND__@@PBG@Z.c)
 *     ?_GetNewLinkInfo@@YGHPBG00PAGIPAHI@Z @ 0x69A73F23 (-_GetNewLinkInfo@@YGHPBG00PAGIPAHI@Z.c)
 *     _SHCreateFileExtractIconW@16 @ 0x69A74910 (_SHCreateFileExtractIconW@16.c)
 *     ?GetIcon@CShellDriveProps@@UAEJPAPAUHICON__@@@Z @ 0x69ADB400 (-GetIcon@CShellDriveProps@@UAEJPAPAUHICON__@@@Z.c)
 *     ?_SetPropertySheetIcon@@YGHPAUIDataObject@@PAU_ITEMIDLIST_ABSOLUTE@@PAU_PROPSHEETHEADERW_V2@@@Z @ 0x69ADF314 (-_SetPropertySheetIcon@@YGHPAUIDataObject@@PAU_ITEMIDLIST_ABSOLUTE@@PAU_PROPSHEETHEADERW_V2@@@Z.c)
 *     ?_FilePropDlgProc@CBitBucket@@CGHPAUHWND__@@IIJ@Z @ 0x69AF4A90 (-_FilePropDlgProc@CBitBucket@@CGHPAUHWND__@@IIJ@Z.c)
 *     ?InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QAEHXZ @ 0x69B47301 (-InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QAEHXZ.c)
 *     ?InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QAEHXZ @ 0x69B4759D (-InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QAEHXZ.c)
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AAEHXZ @ 0x69B764C0 (-_InitMultiplePrsht@CFilePropSheetPage@@AAEHXZ.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AAEHXZ @ 0x69B7FFD6 (-_InitSingleFilePrsht@CFilePropSheetPage@@AAEHXZ.c)
 *     ?_LoadIcon@CControlPanelIconWorkItem@@AAEJXZ @ 0x69BF1198 (-_LoadIcon@CControlPanelIconWorkItem@@AAEJXZ.c)
 *     ?_RootSpecialCasePath@@YGPBGPBGPAGI1I@Z @ 0x69C0B27D (-_RootSpecialCasePath@@YGPBGPBGPAGI1I@Z.c)
 *     ?GetLocationDisplayName@@YGJPAUIRecycleBin@@PAGI@Z @ 0x69C264DE (-GetLocationDisplayName@@YGJPAUIRecycleBin@@PAGI@Z.c)
 *     ?_DoPickIcon@@YGHPAULINKPROP_DATA@@@Z @ 0x69C49D22 (-_DoPickIcon@@YGHPAULINKPROP_DATA@@@Z.c)
 *     ?_UpdateLinkDlg@@YGXPAULINKPROP_DATA@@@Z @ 0x69C4A763 (-_UpdateLinkDlg@@YGXPAULINKPROP_DATA@@@Z.c)
 *     ?_UpdateLinkIcon@@YGXPAULINKPROP_DATA@@PAUHICON__@@@Z @ 0x69C4AEF4 (-_UpdateLinkIcon@@YGXPAULINKPROP_DATA@@PAUHICON__@@@Z.c)
 *     ?_GetAppIcon@CFTAssocInfo@@IAEJHPAH@Z @ 0x69C5FA40 (-_GetAppIcon@CFTAssocInfo@@IAEJHPAH@Z.c)
 *     ?_GetExtDocIcon@CFTAssocInfo@@IAEJPBGHPAH@Z @ 0x69C5FB7D (-_GetExtDocIcon@CFTAssocInfo@@IAEJPBGHPAH@Z.c)
 *     ?_GetImage@CNewMenu@@AAEPAUHBITMAP__@@PAUHKEY__@@PBUNEWOBJECTINFO@@@Z @ 0x69C7AC25 (-_GetImage@CNewMenu@@AAEPAUHBITMAP__@@PAUHKEY__@@PBUNEWOBJECTINFO@@@Z.c)
 *     ?RenderIcon@@YGJW4SHSTOCKICONID@@PBGPAUHDC__@@UtagSIZE@@@Z @ 0x69CB0CFB (-RenderIcon@@YGJW4SHSTOCKICONID@@PBGPAUHDC__@@UtagSIZE@@@Z.c)
 *     _GetDefaultBrowserNameAndIconIndex@8 @ 0x69CB826E (_GetDefaultBrowserNameAndIconIndex@8.c)
 *     ?get_Title@CFolder@@UAGJPAPAG@Z @ 0x69CCC030 (-get_Title@CFolder@@UAGJPAPAG@Z.c)
 * Callees:
 *     _GetExeType@4 @ 0x698B4E31 (_GetExeType@4.c)
 *     ?_GetFileInfoSections@@YGKPBU_ITEMIDLIST_ABSOLUTE@@PAU_SHFILEINFOW@@I@Z @ 0x69913AAA (-_GetFileInfoSections@@YGKPBU_ITEMIDLIST_ABSOLUTE@@PAU_SHFILEINFOW@@I@Z.c)
 *     ??$SafeRelease@UIBindCtx@@@@YGXPAPAUIBindCtx@@@Z @ 0x69913D51 (--$SafeRelease@UIBindCtx@@@@YGXPAPAUIBindCtx@@@Z.c)
 *     _SHParseDisplayName@20 @ 0x69913D90 (_SHParseDisplayName@20.c)
 *     BindCtx_AddObjectParam_1 @ 0x69974D4D (BindCtx_AddObjectParam_1.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHCreateFileSysBindCtxFromAttributes@@YGJPAUIBindCtx@@KPAPAU1@@Z @ 0x69983340 (-SHCreateFileSysBindCtxFromAttributes@@YGJPAUIBindCtx@@KPAPAU1@@Z.c)
 *     ?SHGetCurrentDirectory@@YGJPAGK@Z @ 0x69A738A4 (-SHGetCurrentDirectory@@YGJPAGK@Z.c)
 */

DWORD_PTR __stdcall SHGetFileInfoW(
        LPCWSTR pszPath,
        DWORD dwFileAttributes,
        SHFILEINFOW *psfi,
        UINT cbFileInfo,
        UINT uFlags)
{
  DWORD_PTR result; // rax
  const WCHAR *v6; // ecx
  ITEMIDLIST *v7; // esi
  SHFILEINFOW *v8; // ebx
  int v9; // edi
  int v10; // ebx
  size_t v11; // [esp-Ch] [ebp-238h]
  WCHAR *v12; // [esp+0h] [ebp-22Ch]
  struct IBindCtx **v13; // [esp+4h] [ebp-228h]
  LPITEMIDLIST ppidl; // [esp+10h] [ebp-21Ch] BYREF
  IBindCtx *pbc; // [esp+14h] [ebp-218h] BYREF
  WCHAR Buffer[262]; // [esp+18h] [ebp-214h] BYREF

  v7 = (ITEMIDLIST *)v6;
  pbc = (IBindCtx *)HIDWORD(result);
  if ( !v6 )
    goto LABEL_28;
  v8 = psfi;
  if ( psfi == (SHFILEINFOW *)0x2000 )
  {
    LODWORD(result) = GetExeType(v6, (int)v12);
    return result;
  }
  if ( !pszPath )
    goto LABEL_28;
  *(_DWORD *)pszPath = 0;
  *((_WORD *)pszPath + 6) = 0;
  *((_WORD *)pszPath + 266) = 0;
  if ( ((unsigned __int8)psfi & 8) == 0 )
  {
    if ( ((unsigned __int16)psfi & 0x800) != 0
      && ((result & 0x500000000LL) != 0 && (result & 0x1000000000LL) != 0 || PathIsRootW(v6)) )
    {
      v8 = (SHFILEINFOW *)((unsigned int)psfi & 0xFFFFFFEF);
    }
    if ( !PathIsRelativeW(&v7->mkid.cb) )
      goto LABEL_7;
    if ( ((unsigned __int8)v8 & 0x10) != 0 )
    {
      LODWORD(result) = GetWindowsDirectoryW(Buffer, 0x104u);
      if ( (_DWORD)result && (unsigned int)result < 0x104 )
      {
        PathStripToRootW(Buffer);
LABEL_27:
        HIDWORD(v11) = Buffer;
        LODWORD(v11) = 260;
        PathCchCombine(Buffer, v11, &v7->mkid.cb, v12);
        v7 = (ITEMIDLIST *)Buffer;
LABEL_7:
        HIDWORD(result) = pbc;
        goto LABEL_8;
      }
    }
    else if ( SHGetCurrentDirectory(v12, (unsigned int)v13) >= 0 )
    {
      goto LABEL_27;
    }
LABEL_28:
    LODWORD(result) = 0;
    return result;
  }
LABEL_8:
  ppidl = 0;
  v9 = (unsigned __int8)v8 & 8;
  if ( ((unsigned __int8)v8 & 8) != 0 )
  {
    ppidl = v7;
  }
  else
  {
    pbc = (IBindCtx *)(v9 & (unsigned int)pbc);
    if ( ((unsigned __int8)v8 & 0x10) != 0
      && SHCreateFileSysBindCtxFromAttributes((struct IBindCtx *)&pbc, (unsigned int)v12, v13) >= 0 )
    {
      BindCtx_AddObjectParam_1(pbc, (unsigned __int8)v8 & 8);
    }
    SHParseDisplayName(&v7->mkid.cb, pbc, &ppidl, 0, 0);
    SafeRelease<IBindCtx>(&pbc);
    v7 = ppidl;
  }
  if ( v7 )
  {
    if ( ((unsigned __int16)v8 & 0x5F00) != 0 )
    {
      LODWORD(result) = _GetFileInfoSections(
                          (const struct _ITEMIDLIST_ABSOLUTE *)v8,
                          (struct _SHFILEINFOW *)v12,
                          (unsigned int)v13);
      v7 = ppidl;
      v10 = result;
    }
    else
    {
      v10 = 1;
    }
    if ( !v9 )
      CoTaskMemFree(v7);
  }
  else
  {
    v10 = 0;
  }
  LODWORD(result) = v10;
  return result;
}
