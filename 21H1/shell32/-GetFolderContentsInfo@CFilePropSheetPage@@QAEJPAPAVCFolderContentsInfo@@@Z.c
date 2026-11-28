/*
 * XREFs of ?GetFolderContentsInfo@CFilePropSheetPage@@QAEJPAPAVCFolderContentsInfo@@@Z @ 0x69ADB32F
 * Callers:
 *     ?_DrvPrshtApply@@YGHPAUDRIVEPROPSHEETPAGE@@@Z @ 0x69ADC42D (-_DrvPrshtApply@@YGHPAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?_Encrypt@CEncryptionContextMenu@@AAEKXZ @ 0x69B47B6F (-_Encrypt@CEncryptionContextMenu@@AAEKXZ.c)
 *     ?_OnInvokeCommand@CEncryptionContextMenu@@MAEJIPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69B47D60 (-_OnInvokeCommand@CEncryptionContextMenu@@MAEJIPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?FilePrshtCallback@@YGIPAUHWND__@@IPAU_PROPSHEETPAGEW@@@Z @ 0x69B6B6A0 (-FilePrshtCallback@@YGIPAUHWND__@@IPAU_PROPSHEETPAGEW@@@Z.c)
 *     _EncryptDirectory@4 @ 0x69B81BF0 (_EncryptDirectory@4.c)
 *     _FileSystem_AddPages@12 @ 0x69B81C80 (_FileSystem_AddPages@12.c)
 *     ?FoundFile@CFolderAttribTreeWalker@@UAGJPBGPBUTREEWALKERSTATS@@PBU_WIN32_FIND_DATAW@@_K@Z @ 0x69C3EE90 (-FoundFile@CFolderAttribTreeWalker@@UAGJPBGPBUTREEWALKERSTATS@@PBU_WIN32_FIND_DATAW@@_K@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CFilePropSheetPage::GetFolderContentsInfo(CFilePropSheetPage *this, struct CFolderContentsInfo **a2)
{
  int result; // eax
  int v3; // esi

  result = -2147467259;
  v3 = *((_DWORD *)this + 317);
  *a2 = 0;
  if ( v3 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 632));
    *a2 = (struct CFolderContentsInfo *)*((_DWORD *)this + 317);
    return 0;
  }
  return result;
}
