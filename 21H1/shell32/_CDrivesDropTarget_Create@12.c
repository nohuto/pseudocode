/*
 * XREFs of _CDrivesDropTarget_Create@12 @ 0x69ADD0C4
 * Callers:
 *     _SHELL32_CDrivesDropTarget_Create@12 @ 0x69AD43F0 (_SHELL32_CDrivesDropTarget_Create@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CIDLDropTarget@@QAE@PAUHWND__@@@Z @ 0x69C2577C (--0CIDLDropTarget@@QAE@PAUHWND__@@@Z.c)
 */

int __fastcall CDrivesDropTarget_Create(HWND a1, unsigned __int16 *a2, _DWORD *a3)
{
  int v3; // ebx
  HANDLE ProcessHeap; // eax
  CIDLDropTarget *v6; // eax
  CIDLDropTarget *v7; // edi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-20h]
  _BYTE v11[12]; // [esp+Ch] [ebp-10h] BYREF
  HWND v12; // [esp+18h] [ebp-4h]

  LODWORD(v10) = 44;
  v3 = 0;
  v12 = a1;
  *a3 = 0;
  ProcessHeap = GetProcessHeap();
  v6 = (CIDLDropTarget *)HeapAlloc(ProcessHeap, 8u, v10);
  v7 = v6;
  if ( !v6 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  CIDLDropTarget::CIDLDropTarget(v6, v12);
  *(_DWORD *)v7 = &CDrivesDropTarget::`vftable'{for `IDropTarget'};
  *((_DWORD *)v7 + 1) = &CIDLDropTarget::`vftable'{for `CObjectWithSite'};
  if ( a2 )
    v3 = SHILClone((_DWORD *)v7 + 5, a2, (int)a2);
  if ( v3 >= 0 )
    v3 = (**(int (__thiscall ***)(_DWORD, CIDLDropTarget *, GUID *, _DWORD *))v7)(
           **(_DWORD **)v7,
           v7,
           &_GUID_00000122_0000_0000_c000_000000000046,
           a3);
  (*(void (__thiscall **)(_DWORD, CIDLDropTarget *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  return v3;
}
