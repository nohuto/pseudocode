/*
 * XREFs of ?Init_FolderContentsInfo@CEncryptionContextMenu@@QAEJXZ @ 0x69B477C3
 * Callers:
 *     _CEncryptionContextMenuHandler_CreateInstance@12 @ 0x69B47E80 (_CEncryptionContextMenuHandler_CreateInstance@12.c)
 * Callees:
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CFilePropSheetPage@@QAE@XZ @ 0x69B6AEB9 (--0CFilePropSheetPage@@QAE@XZ.c)
 *     _CFolderContentsInfo_Create@4 @ 0x69B81BA2 (_CFolderContentsInfo_Create@4.c)
 */

int __thiscall CEncryptionContextMenu::Init_FolderContentsInfo(CEncryptionContextMenu *this)
{
  HANDLE ProcessHeap; // eax
  char *v3; // esi
  void *v5; // ecx
  SIZE_T v6; // [esp-4h] [ebp-1Ch]
  size_t v7; // [esp-4h] [ebp-1Ch]
  _BYTE v8[16]; // [esp+8h] [ebp-10h] BYREF

  LODWORD(v6) = 1392;
  ProcessHeap = GetProcessHeap();
  v3 = (char *)HeapAlloc(ProcessHeap, 8u, v6);
  if ( !v3 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v8);
    _CxxThrowException(v5, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  LODWORD(v7) = 1388;
  memset(v3 + 4, 0, v7);
  CFilePropSheetPage::CFilePropSheetPage((CFilePropSheetPage *)v3);
  *(_DWORD *)v3 = &CFilePropSheetPage::`vftable';
  *((_DWORD *)this + 10) = v3;
  return CFolderContentsInfo_Create(v3 + 1268);
}
