/*
 * XREFs of _CLocationContextMenu_Create@16 @ 0x69CA8302
 * Callers:
 *     ?_HandleContextMenu@CLocationFolderUI@@AAEJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69CA39B3 (-_HandleContextMenu@CLocationFolderUI@@AAEJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CLocationContextMenu@@QAE@PAUIShellItem@@0@Z @ 0x69CA7CB6 (--0CLocationContextMenu@@QAE@PAUIShellItem@@0@Z.c)
 */

int __fastcall CLocationContextMenu_Create(struct IShellItem *a1, struct IShellItem *a2, int a3, _DWORD *a4)
{
  int v6; // ebx
  HANDLE ProcessHeap; // eax
  CLocationContextMenu *v8; // eax
  CLocationContextMenu *v9; // eax
  CLocationContextMenu *v10; // edi
  void *v12; // ecx
  SIZE_T v13; // [esp-4h] [ebp-1Ch]
  _BYTE v14[12]; // [esp+Ch] [ebp-Ch] BYREF

  *a4 = 0;
  LODWORD(v13) = 36;
  v6 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v8 = (CLocationContextMenu *)HeapAlloc(ProcessHeap, 8u, v13);
  if ( !v8 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v14);
    _CxxThrowException(v12, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v9 = CLocationContextMenu::CLocationContextMenu(v8, a1, a2);
  v10 = v9;
  if ( v9 )
  {
    v6 = (**(int (__thiscall ***)(_DWORD, CLocationContextMenu *, GUID *, _DWORD *))v9)(
           **(_DWORD **)v9,
           v9,
           &_GUID_000214e4_0000_0000_c000_000000000046,
           a4);
    (*(void (__thiscall **)(_DWORD, CLocationContextMenu *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
  }
  return v6;
}
