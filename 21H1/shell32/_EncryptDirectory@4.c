/*
 * XREFs of _EncryptDirectory@4 @ 0x69B81BF0
 * Callers:
 *     _SHELL32_EncryptDirectory@4 @ 0x69AD4740 (_SHELL32_EncryptDirectory@4.c)
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AAEJK_NPAPAUIShellItem@@@Z @ 0x69C19DBF (-_SameVolumeMoveOrRename@CFSTransfer@@AAEJK_NPAPAUIShellItem@@@Z.c)
 * Callees:
 *     ?GetFolderContentsInfo@CFilePropSheetPage@@QAEJPAPAVCFolderContentsInfo@@@Z @ 0x69ADB32F (-GetFolderContentsInfo@CFilePropSheetPage@@QAEJPAPAVCFolderContentsInfo@@@Z.c)
 *     ?Release@CFilePropSheetPage@@QAEKXZ @ 0x69B74F4D (-Release@CFilePropSheetPage@@QAEKXZ.c)
 *     ?Release@CFolderContentsInfo@@QAEKXZ @ 0x69B74FAF (-Release@CFolderContentsInfo@@QAEKXZ.c)
 *     _CFilePropSheetPage_Create@4 @ 0x69B81B2F (_CFilePropSheetPage_Create@4.c)
 *     ?ApplyRecursiveFolderAttribs@CFilePropSheetPage@@QAEHPBG@Z @ 0x69C3EE35 (-ApplyRecursiveFolderAttribs@CFilePropSheetPage@@QAEHPBG@Z.c)
 */

int __thiscall EncryptDirectory(unsigned __int16 *this)
{
  CFilePropSheetPage *v2; // edi
  CFilePropSheetPage *v3; // ecx
  struct CFolderContentsInfo *v4; // esi
  struct CFolderContentsInfo *v6; // [esp+4h] [ebp-8h] BYREF
  CFilePropSheetPage *v7; // [esp+8h] [ebp-4h] BYREF

  if ( CFilePropSheetPage_Create(&v7) >= 0 )
  {
    v2 = v7;
    if ( CFilePropSheetPage::GetFolderContentsInfo(v7, &v6) >= 0 )
    {
      v4 = v6;
      *((_DWORD *)v6 + 161) = 0;
      *((_DWORD *)v4 + 160) = 1;
      *((_DWORD *)v2 + 318) = 1;
      *((_DWORD *)v2 + 319) = 1;
      *((_DWORD *)v2 + 332) = 1;
      CFilePropSheetPage::ApplyRecursiveFolderAttribs(v3, this);
      CFolderContentsInfo::Release(v4);
    }
    CFilePropSheetPage::Release(v2);
  }
  return 0;
}
