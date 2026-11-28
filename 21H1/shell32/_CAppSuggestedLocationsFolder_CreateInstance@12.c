/*
 * XREFs of _CAppSuggestedLocationsFolder_CreateInstance@12 @ 0x698ED1C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0CAppSuggestedLocationsFolder@@QAE@XZ @ 0x698ED244 (--0CAppSuggestedLocationsFolder@@QAE@XZ.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

int __stdcall CAppSuggestedLocationsFolder_CreateInstance(int a1, unsigned int a2, _DWORD *a3)
{
  HANDLE ProcessHeap; // eax
  CAppSuggestedLocationsFolder *v4; // eax
  CAppSuggestedLocationsFolder *v5; // eax
  CAppSuggestedLocationsFolder *v6; // ebx
  int v8; // edi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-18h]
  _BYTE v11[12]; // [esp+8h] [ebp-Ch] BYREF

  LODWORD(v10) = 60;
  *a3 = 0;
  ProcessHeap = GetProcessHeap();
  v4 = (CAppSuggestedLocationsFolder *)HeapAlloc(ProcessHeap, 8u, v10);
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v5 = CAppSuggestedLocationsFolder::CAppSuggestedLocationsFolder(v4);
  v6 = v5;
  if ( !v5 )
    return -2147024882;
  v8 = (***((int (__thiscall ****)(_DWORD, _DWORD, unsigned int, _DWORD *))v5 + 3))(
         ***((_DWORD ***)v5 + 3),
         *((_DWORD *)v5 + 3),
         a2,
         a3);
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)v6 + 3) + 8))(
    *(_DWORD *)(**((_DWORD **)v6 + 3) + 8),
    *((_DWORD *)v6 + 3));
  return v8;
}
