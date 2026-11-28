/*
 * XREFs of ?_Encrypt@CEncryptionContextMenu@@AAEKXZ @ 0x69B47B6F
 * Callers:
 *     ?EncryptThreadProc@CEncryptionContextMenu@@CGKPAX@Z @ 0x69B472F0 (-EncryptThreadProc@CEncryptionContextMenu@@CGKPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetFolderContentsInfo@CFilePropSheetPage@@QAEJPAPAVCFolderContentsInfo@@@Z @ 0x69ADB32F (-GetFolderContentsInfo@CFilePropSheetPage@@QAEJPAPAVCFolderContentsInfo@@@Z.c)
 *     ?ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QAEHPAUHWND__@@@Z @ 0x69B4721E (-ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QAEHPAUHWND__@@@Z.c)
 *     ?InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QAEHXZ @ 0x69B47301 (-InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QAEHXZ.c)
 *     ?InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QAEHXZ @ 0x69B4759D (-InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QAEHXZ.c)
 *     ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QAEHXZ @ 0x69B6B0CD (-ApplyMultipleFileAttributes@CFilePropSheetPage@@QAEHXZ.c)
 *     ?InitCommonPrsht@CFilePropSheetPage@@QAEJXZ @ 0x69B6B780 (-InitCommonPrsht@CFilePropSheetPage@@QAEJXZ.c)
 *     ?Release@CFolderContentsInfo@@QAEKXZ @ 0x69B74FAF (-Release@CFolderContentsInfo@@QAEKXZ.c)
 *     _SHFusionDialogBoxParam@20 @ 0x69CEE02F (_SHFusionDialogBoxParam@20.c)
 */

int __thiscall CEncryptionContextMenu::_Encrypt(CEncryptionContextMenu *this)
{
  int v2; // edi
  int inited; // eax
  int v4; // eax
  CFolderContentsInfo *v5; // ebx
  CEncryptFilePropSheetPage *v6; // ecx
  int v7; // ecx
  struct CFolderContentsInfo *v9; // [esp+Ch] [ebp-18h] BYREF
  _BYTE v10[16]; // [esp+10h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)ShellTask_Encrypt_EncryptThread_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  if ( CFilePropSheetPage::InitCommonPrsht(*((CFilePropSheetPage **)this + 10)) )
  {
    v2 = 0;
    goto LABEL_25;
  }
  v2 = 1;
  if ( *((_DWORD *)this + 7) == 1 )
  {
    inited = CEncryptFilePropSheetPage::InitSinglePrshtNoDlg(*((CEncryptFilePropSheetPage **)this + 10));
  }
  else
  {
    if ( *((_DWORD *)this + 7) <= 1u )
      goto LABEL_9;
    inited = CEncryptFilePropSheetPage::InitMultiplePrshtNoDlg(*((CEncryptFilePropSheetPage **)this + 10));
  }
  v2 = inited;
LABEL_9:
  if ( v2 )
  {
    v4 = *((_DWORD *)this + 10);
    if ( *((_DWORD *)this + 9) )
    {
      *(_DWORD *)(v4 + 1324) = 0;
      *(_DWORD *)(*((_DWORD *)this + 10) + 1328) = 1;
    }
    else
    {
      *(_DWORD *)(v4 + 1328) = 0;
    }
    if ( *(_DWORD *)(*((_DWORD *)this + 10) + 1276)
      && (*((_DWORD *)this + 7) > 1u || !PathIsDirectoryEmptyW((LPCWSTR)this + 26)) )
    {
      v2 = SHFusionDialogBoxParam(
             g_hinst,
             1056,
             *((_DWORD *)this + 8),
             CFilePropSheetPage::s_RecursivePromptDlgProc,
             *((_DWORD *)this + 10));
    }
    if ( v2 && CFilePropSheetPage::GetFolderContentsInfo(*((CFilePropSheetPage **)this + 10), &v9) >= 0 )
    {
      v5 = v9;
      if ( *((_DWORD *)v9 + 160) || (v6 = (CEncryptFilePropSheetPage *)*((_DWORD *)this + 10), *((_DWORD *)v6 + 318)) )
        CFilePropSheetPage::ApplyMultipleFileAttributes(*((CFilePropSheetPage **)this + 10));
      else
        CEncryptFilePropSheetPage::ApplySingleFileAttributesNoDlg(v6, *((HWND *)this + 8));
      CFolderContentsInfo::Release(v5);
    }
  }
LABEL_25:
  (*(void (__thiscall **)(_DWORD, CEncryptionContextMenu *))(*(_DWORD *)this + 8))(
    *(_DWORD *)(*(_DWORD *)this + 8),
    this);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v7,
      (const EVENT_DESCRIPTOR *)ShellTask_Encrypt_EncryptThread_Stop,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  return v2;
}
