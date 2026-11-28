/*
 * XREFs of _CMergedFolder_CreateInstance@12 @ 0x69B68110
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CMergedFolder@@QAE@PAV0@ABU_GUID@@K@Z @ 0x69B5DCDB (--0CMergedFolder@@QAE@PAV0@ABU_GUID@@K@Z.c)
 */

int __stdcall CMergedFolder_CreateInstance(int a1, unsigned int a2, _DWORD *a3)
{
  int v3; // ebx
  HANDLE ProcessHeap; // eax
  CMergedFolder *v5; // eax
  CMergedFolder *v6; // eax
  CMergedFolder *v7; // edi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-1Ch]
  _BYTE v11[12]; // [esp+Ch] [ebp-Ch] BYREF

  LODWORD(v10) = 100;
  v3 = -2147024882;
  *a3 = 0;
  ProcessHeap = GetProcessHeap();
  v5 = (CMergedFolder *)HeapAlloc(ProcessHeap, 8u, v10);
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v6 = CMergedFolder::CMergedFolder(v5, 0, &CLSID_MergedFolder, 0);
  v7 = v6;
  if ( v6 )
  {
    v3 = (**(int (__thiscall ***)(_DWORD, CMergedFolder *, unsigned int, _DWORD *))v6)(**(_DWORD **)v6, v6, a2, a3);
    (*(void (__thiscall **)(_DWORD, CMergedFolder *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  return v3;
}
