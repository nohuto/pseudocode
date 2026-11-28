/*
 * XREFs of _COpenSearchContextMenu_CreateInstance@12 @ 0x69C9CC70
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0COpenSearchContextMenu@@QAE@XZ @ 0x69C9C65E (--0COpenSearchContextMenu@@QAE@XZ.c)
 */

int __stdcall COpenSearchContextMenu_CreateInstance(int a1, unsigned int a2, _DWORD *a3)
{
  HANDLE ProcessHeap; // eax
  COpenSearchContextMenu *v4; // eax
  COpenSearchContextMenu *v5; // eax
  COpenSearchContextMenu *v6; // edi
  int v7; // ebx
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-18h]
  _BYTE v11[12]; // [esp+8h] [ebp-Ch] BYREF

  LODWORD(v10) = 52;
  *a3 = 0;
  ProcessHeap = GetProcessHeap();
  v4 = (COpenSearchContextMenu *)HeapAlloc(ProcessHeap, 8u, v10);
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v5 = COpenSearchContextMenu::COpenSearchContextMenu(v4);
  v6 = v5;
  if ( !v5 )
    return -2147024882;
  v7 = (**(int (__thiscall ***)(_DWORD, COpenSearchContextMenu *, unsigned int, _DWORD *))v5)(
         **(_DWORD **)v5,
         v5,
         a2,
         a3);
  (*(void (__thiscall **)(_DWORD, COpenSearchContextMenu *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  return v7;
}
