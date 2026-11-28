/*
 * XREFs of _CDesktopUndoManager_CreateInstance@12 @ 0x698DF3D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CUndoManager@@UAGKXZ @ 0x698DF630 (-Release@CUndoManager@@UAGKXZ.c)
 *     ??0CUndoManager@@QAE@PAUIThreadUndoManager@@@Z @ 0x698DF74B (--0CUndoManager@@QAE@PAUIThreadUndoManager@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

HRESULT __stdcall CDesktopUndoManager_CreateInstance(int a1, IID *riid, void **ppv)
{
  HRESULT v3; // edi
  HANDLE ProcessHeap; // eax
  CUndoManager *v5; // eax
  CUndoManager *v6; // eax
  CUndoManager *v7; // esi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-1Ch]
  _BYTE v11[12]; // [esp+Ch] [ebp-Ch] BYREF

  LODWORD(v10) = 112;
  *ppv = 0;
  v3 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v5 = (CUndoManager *)HeapAlloc(ProcessHeap, 8u, v10);
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v6 = CUndoManager::CUndoManager(v5, 0);
  v7 = v6;
  if ( v6 )
  {
    v3 = QISearch(v6, &`CUndoManager::QueryInterface'::`2'::qit, riid, ppv);
    CUndoManager::Release(v7);
  }
  return v3;
}
