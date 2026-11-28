/*
 * XREFs of _CCommonPlacesFolder_CreateInstance@12 @ 0x69B12F80
 * Callers:
 *     _SHELL32_CCommonPlacesFolder_CreateInstance@12 @ 0x69AD4170 (_SHELL32_CCommonPlacesFolder_CreateInstance@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CCommonPlaceFolder@@QAE@XZ @ 0x69B108BF (--0CCommonPlaceFolder@@QAE@XZ.c)
 */

int __stdcall CCommonPlacesFolder_CreateInstance(int a1, unsigned int a2, _DWORD *a3)
{
  int v3; // edi
  HANDLE ProcessHeap; // eax
  CCommonPlaceFolder *v5; // eax
  CCommonPlaceFolder *v6; // eax
  CCommonPlaceFolder *v7; // ebx
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-18h]
  _BYTE v11[12]; // [esp+8h] [ebp-Ch] BYREF

  *a3 = 0;
  LODWORD(v10) = 84;
  v3 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v5 = (CCommonPlaceFolder *)HeapAlloc(ProcessHeap, 8u, v10);
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v6 = CCommonPlaceFolder::CCommonPlaceFolder(v5);
  v7 = v6;
  if ( v6 )
  {
    v3 = (***((int (__thiscall ****)(_DWORD, _DWORD, unsigned int, _DWORD *))v6 + 3))(
           ***((_DWORD ***)v6 + 3),
           *((_DWORD *)v6 + 3),
           a2,
           a3);
    (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)v7 + 3) + 8))(
      *(_DWORD *)(**((_DWORD **)v7 + 3) + 8),
      *((_DWORD *)v7 + 3));
  }
  return v3;
}
