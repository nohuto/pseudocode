/*
 * XREFs of _CFolderContentsInfo_Create@4 @ 0x69B81BA2
 * Callers:
 *     ?Init_FolderContentsInfo@CEncryptionContextMenu@@QAEJXZ @ 0x69B477C3 (-Init_FolderContentsInfo@CEncryptionContextMenu@@QAEJXZ.c)
 *     _CFilePropSheetPage_Create@4 @ 0x69B81B2F (_CFilePropSheetPage_Create@4.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

int __thiscall CFolderContentsInfo_Create(_DWORD *this)
{
  HANDLE ProcessHeap; // eax
  _DWORD *v3; // eax
  void *v5; // ecx
  SIZE_T v6; // [esp-4h] [ebp-14h]
  _BYTE v7[12]; // [esp+4h] [ebp-Ch] BYREF

  LODWORD(v6) = 656;
  ProcessHeap = GetProcessHeap();
  v3 = HeapAlloc(ProcessHeap, 8u, v6);
  if ( !v3 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v7);
    _CxxThrowException(v5, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v3[8] = 0;
  v3[158] = 1;
  *this = v3;
  return 0;
}
