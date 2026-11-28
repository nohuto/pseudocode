/*
 * XREFs of _CDrivesContextMenu_Create@20 @ 0x69ADD014
 * Callers:
 *     _SHELL32_CDrivesContextMenu_Create@20 @ 0x69AD43D0 (_SHELL32_CDrivesContextMenu_Create@20.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     _CDefFolderMenu_Create2Ex@36 @ 0x69A78452 (_CDefFolderMenu_Create2Ex@36.c)
 *     ??0CDrivesBackgroundMenuCB@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AD9A8D (--0CDrivesBackgroundMenuCB@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

HRESULT __fastcall CDrivesContextMenu_Create(int a1, const ITEMIDLIST *a2, HWND a3, int a4, void **ppv)
{
  HRESULT v6; // edi
  HANDLE ProcessHeap; // eax
  CDrivesBackgroundMenuCB *v8; // eax
  IContextMenuCB *v9; // esi
  void *v11; // ecx
  SIZE_T v12; // [esp-4h] [ebp-20h]
  _BYTE v13[12]; // [esp+Ch] [ebp-10h] BYREF
  int v14; // [esp+18h] [ebp-4h]

  *ppv = 0;
  LODWORD(v12) = 20;
  v14 = a1;
  v6 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v8 = (CDrivesBackgroundMenuCB *)HeapAlloc(ProcessHeap, 8u, v12);
  if ( !v8 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v13);
    _CxxThrowException(v11, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v9 = (IContextMenuCB *)CDrivesBackgroundMenuCB::CDrivesBackgroundMenuCB(v8, a2);
  if ( v9 )
  {
    v6 = CDefFolderMenu_Create2Ex(a2, a3, 0, 0, (IShellFolder *)v14, v9, 0, 0, ppv);
    ((void (__thiscall *)(ULONG (__stdcall *)(IContextMenuCB *), IContextMenuCB *))v9->lpVtbl->Release)(
      v9->lpVtbl->Release,
      v9);
  }
  return v6;
}
