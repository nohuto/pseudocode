/*
 * XREFs of _ILCreateFromPathW@4 @ 0x69AAB560
 * Callers:
 *     _ILCreateFromPathA@4 @ 0x69AAB490 (_ILCreateFromPathA@4.c)
 *     __FormatThreadProc@4 @ 0x69ADF7A0 (__FormatThreadProc@4.c)
 *     ?EncryptionWarningDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69B6B460 (-EncryptionWarningDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 *     ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IAEHPBGPAUHWND__@@PAH@Z @ 0x69B757E7 (-_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IAEHPBGPAUHWND__@@PAH@Z.c)
 *     ?EnumItemsInGroup@@YGPAUHDDEDATA__@@PAUHSZ__@@PBG@Z @ 0x69C6ED7C (-EnumItemsInGroup@@YGPAUHDDEDATA__@@PAUHSZ__@@PBG@Z.c)
 *     ?_GetPIDLFromDDEArgs@@YGPAU_ITEMIDLIST_ABSOLUTE@@IPBGPBIPAU_SHDDEERR@@PAPAU1@@Z @ 0x69C70706 (-_GetPIDLFromDDEArgs@@YGPAU_ITEMIDLIST_ABSOLUTE@@IPBGPBIPAU_SHDDEERR@@PAPAU1@@Z.c)
 *     _OpenGroup@8 @ 0x69C70DAF (_OpenGroup@8.c)
 *     ?_FixupAppDataDirectory@CISFBand@@IAEXXZ @ 0x69CCFCF2 (-_FixupAppDataDirectory@CISFBand@@IAEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _ILCreateFromPathEx@20 @ 0x69AAB4E4 (_ILCreateFromPathEx@20.c)
 */

LPITEMIDLIST __stdcall ILCreateFromPathW(PCWSTR pszPath)
{
  int v2; // [esp+4h] [ebp-8h] BYREF

  v2 = 0;
  ILCreateFromPathEx(pszPath, 2, (LPITEMIDLIST *)&v2, 0);
  return (LPITEMIDLIST)v2;
}
