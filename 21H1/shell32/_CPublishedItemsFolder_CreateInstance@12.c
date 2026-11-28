/*
 * XREFs of _CPublishedItemsFolder_CreateInstance@12 @ 0x69B4D440
 * Callers:
 *     ?_CreateFolderForItem@CHomeGroupUserFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69C62F74 (-_CreateFolderForItem@CHomeGroupUserFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CPublishedItemsFolder@@QAE@XZ @ 0x69B487FA (--0CPublishedItemsFolder@@QAE@XZ.c)
 */

int __stdcall CPublishedItemsFolder_CreateInstance(int a1, unsigned int a2, _DWORD *a3)
{
  int v3; // edi
  HANDLE ProcessHeap; // eax
  CPublishedItemsFolder *v5; // eax
  CPublishedItemsFolder *v6; // eax
  CPublishedItemsFolder *v7; // ebx
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-18h]
  _BYTE v11[12]; // [esp+8h] [ebp-Ch] BYREF

  *a3 = 0;
  LODWORD(v10) = 120;
  v3 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v5 = (CPublishedItemsFolder *)HeapAlloc(ProcessHeap, 8u, v10);
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v6 = CPublishedItemsFolder::CPublishedItemsFolder(v5);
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
