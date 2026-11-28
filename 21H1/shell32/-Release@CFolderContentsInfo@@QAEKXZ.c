/*
 * XREFs of ?Release@CFolderContentsInfo@@QAEKXZ @ 0x69B74FAF
 * Callers:
 *     ?_DrvPrshtApply@@YGHPAUDRIVEPROPSHEETPAGE@@@Z @ 0x69ADC42D (-_DrvPrshtApply@@YGHPAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?_Encrypt@CEncryptionContextMenu@@AAEKXZ @ 0x69B47B6F (-_Encrypt@CEncryptionContextMenu@@AAEKXZ.c)
 *     ?_OnInvokeCommand@CEncryptionContextMenu@@MAEJIPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69B47D60 (-_OnInvokeCommand@CEncryptionContextMenu@@MAEJIPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ??1CFilePropSheetPage@@MAE@XZ @ 0x69B6AEFC (--1CFilePropSheetPage@@MAE@XZ.c)
 *     ?FilePrshtCallback@@YGIPAUHWND__@@IPAU_PROPSHEETPAGEW@@@Z @ 0x69B6B6A0 (-FilePrshtCallback@@YGIPAUHWND__@@IPAU_PROPSHEETPAGEW@@@Z.c)
 *     ?s_SizeThreadProc@CFolderContentsInfo@@SGKPAX@Z @ 0x69B81A40 (-s_SizeThreadProc@CFolderContentsInfo@@SGKPAX@Z.c)
 *     _EncryptDirectory@4 @ 0x69B81BF0 (_EncryptDirectory@4.c)
 *     _FileSystem_AddPages@12 @ 0x69B81C80 (_FileSystem_AddPages@12.c)
 *     ?FoundFile@CFolderAttribTreeWalker@@UAGJPBGPBUTREEWALKERSTATS@@PBU_WIN32_FIND_DATAW@@_K@Z @ 0x69C3EE90 (-FoundFile@CFolderAttribTreeWalker@@UAGJPBGPBUTREEWALKERSTATS@@PBU_WIN32_FIND_DATAW@@_K@Z.c)
 *     ??_GCFolderSizeTreeWalkerCB@@UAEPAXI@Z @ 0x69C49920 (--_GCFolderSizeTreeWalkerCB@@UAEPAXI@Z.c)
 * Callees:
 *     ??_GCFolderContentsInfo@@AAEPAXI@Z @ 0x69B6AFDA (--_GCFolderContentsInfo@@AAEPAXI@Z.c)
 */

signed __int32 __thiscall CFolderContentsInfo::Release(CFolderContentsInfo *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 158);
  if ( !v1 && this )
    CFolderContentsInfo::`scalar deleting destructor'((HGLOBAL *)this, (unsigned int)this);
  return v1;
}
