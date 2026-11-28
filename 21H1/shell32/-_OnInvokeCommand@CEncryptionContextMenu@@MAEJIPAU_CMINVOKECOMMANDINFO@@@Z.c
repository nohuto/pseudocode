/*
 * XREFs of ?_OnInvokeCommand@CEncryptionContextMenu@@MAEJIPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69B47D60
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?GetFolderContentsInfo@CFilePropSheetPage@@QAEJPAPAVCFolderContentsInfo@@@Z @ 0x69ADB32F (-GetFolderContentsInfo@CFilePropSheetPage@@QAEJPAPAVCFolderContentsInfo@@@Z.c)
 *     ?Release@CFolderContentsInfo@@QAEKXZ @ 0x69B74FAF (-Release@CFolderContentsInfo@@QAEKXZ.c)
 *     _DataObj_CopyHIDA@8 @ 0x69CB2D86 (_DataObj_CopyHIDA@8.c)
 */

int __thiscall CEncryptionContextMenu::_OnInvokeCommand(
        CEncryptionContextMenu *this,
        unsigned int a2,
        struct _CMINVOKECOMMANDINFO *a3)
{
  int FolderContentsInfo; // ebx
  CFilePropSheetPage *v5; // ecx
  struct CFolderContentsInfo *v7; // [esp+8h] [ebp-4h] BYREF

  FolderContentsInfo = -2147467259;
  if ( *((_BYTE *)this + 45) )
  {
    if ( a2 <= 1 )
      *((_DWORD *)this + 9) = a2 == 0;
    v5 = (CFilePropSheetPage *)*((_DWORD *)this + 10);
    *((_DWORD *)this + 8) = a3->hwnd;
    FolderContentsInfo = CFilePropSheetPage::GetFolderContentsInfo(v5, &v7);
    if ( FolderContentsInfo >= 0 )
    {
      FolderContentsInfo = DataObj_CopyHIDA(*((_DWORD *)this + 12), (char *)v7 + 628);
      if ( FolderContentsInfo >= 0 )
      {
        (*(void (__thiscall **)(_DWORD, CEncryptionContextMenu *))(*(_DWORD *)this + 4))(
          *(_DWORD *)(*(_DWORD *)this + 4),
          this);
        if ( SHCreateThread((LPTHREAD_START_ROUTINE)CEncryptionContextMenu::EncryptThreadProc, this, 0x18u, 0) )
          FolderContentsInfo = 0;
        else
          (*(void (__thiscall **)(_DWORD, CEncryptionContextMenu *))(*(_DWORD *)this + 8))(
            *(_DWORD *)(*(_DWORD *)this + 8),
            this);
      }
      CFolderContentsInfo::Release(v7);
    }
  }
  SafeRelease<IFolderFilter>((int *)this + 12);
  return FolderContentsInfo;
}
