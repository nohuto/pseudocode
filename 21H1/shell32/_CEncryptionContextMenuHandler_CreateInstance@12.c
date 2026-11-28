/*
 * XREFs of _CEncryptionContextMenuHandler_CreateInstance@12 @ 0x69B47E80
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CEncryptionContextMenu@@QAE@XZ @ 0x69B4712F (--0CEncryptionContextMenu@@QAE@XZ.c)
 *     ?Init_FolderContentsInfo@CEncryptionContextMenu@@QAEJXZ @ 0x69B477C3 (-Init_FolderContentsInfo@CEncryptionContextMenu@@QAEJXZ.c)
 */

int __stdcall CEncryptionContextMenuHandler_CreateInstance(int a1, unsigned int a2, _DWORD *a3)
{
  int inited; // ebx
  HANDLE ProcessHeap; // eax
  CEncryptionContextMenu *v5; // eax
  CEncryptionContextMenu *v6; // eax
  CEncryptionContextMenu *v7; // edi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-18h]
  char v11[12]; // [esp+8h] [ebp-Ch] BYREF

  *a3 = 0;
  LODWORD(v10) = 572;
  inited = -2147024882;
  ProcessHeap = GetProcessHeap();
  v5 = (CEncryptionContextMenu *)HeapAlloc(ProcessHeap, 8u, v10);
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v6 = CEncryptionContextMenu::CEncryptionContextMenu(v5);
  v7 = v6;
  if ( v6 )
  {
    inited = CEncryptionContextMenu::Init_FolderContentsInfo(v6);
    if ( inited >= 0 )
      inited = (**(int (__thiscall ***)(_DWORD, CEncryptionContextMenu *, unsigned int, _DWORD *))v7)(
                 **(_DWORD **)v7,
                 v7,
                 a2,
                 a3);
    (*(void (__thiscall **)(_DWORD, CEncryptionContextMenu *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  return inited;
}
