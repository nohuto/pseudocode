/*
 * XREFs of _CShellFolderSet_CreateInstance@12 @ 0x698D5A10
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CShellFolderSet@@UAGKXZ @ 0x698D5A90 (-Release@CShellFolderSet@@UAGKXZ.c)
 *     ??0CShellFolderSet@@QAE@XZ @ 0x698D5AC2 (--0CShellFolderSet@@QAE@XZ.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

HRESULT __stdcall CShellFolderSet_CreateInstance(int a1, IID *riid, void **ppv)
{
  HRESULT v3; // esi
  HANDLE ProcessHeap; // eax
  CShellFolderSet *v5; // eax
  CShellFolderSet *v6; // eax
  CShellFolderSet *v7; // ebx
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-18h]
  _BYTE v11[12]; // [esp+8h] [ebp-Ch] BYREF

  v3 = -2147221232;
  *ppv = 0;
  if ( !a1 )
  {
    LODWORD(v10) = 76;
    v3 = -2147024882;
    ProcessHeap = GetProcessHeap();
    v5 = (CShellFolderSet *)HeapAlloc(ProcessHeap, 8u, v10);
    if ( !v5 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
      _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
    }
    v6 = CShellFolderSet::CShellFolderSet(v5);
    v7 = v6;
    if ( v6 )
    {
      v3 = QISearch(v6, &stru_69807608, riid, ppv);
      CShellFolderSet::Release(v7);
    }
  }
  return v3;
}
