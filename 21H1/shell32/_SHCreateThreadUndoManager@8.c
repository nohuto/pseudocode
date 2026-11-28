/*
 * XREFs of _SHCreateThreadUndoManager@8 @ 0x698DF5B0
 * Callers:
 *     _SHGetThreadUndoManager@8 @ 0x698DF520 (_SHGetThreadUndoManager@8.c)
 * Callees:
 *     ?Release@CUndoManager@@UAGKXZ @ 0x698DF630 (-Release@CUndoManager@@UAGKXZ.c)
 *     ??0CUndoManager@@QAE@PAUIThreadUndoManager@@@Z @ 0x698DF74B (--0CUndoManager@@QAE@PAUIThreadUndoManager@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

HRESULT __stdcall SHCreateThreadUndoManager(void **ppv, struct IThreadUndoManager *a2)
{
  HANDLE ProcessHeap; // eax
  CUndoManager *v3; // eax
  CUndoManager *v4; // eax
  CUndoManager *v5; // esi
  HRESULT v6; // edi
  void *v8; // ecx
  SIZE_T v9; // [esp-4h] [ebp-10h] BYREF

  LODWORD(v9) = 112;
  ProcessHeap = GetProcessHeap();
  v3 = (CUndoManager *)HeapAlloc(ProcessHeap, 8u, v9);
  if ( !v3 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)((char *)&v9 + 4));
    _CxxThrowException(v8, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v4 = CUndoManager::CUndoManager(v3, a2);
  v5 = v4;
  if ( v4 )
  {
    v6 = QISearch(v4, &`CUndoManager::QueryInterface'::`2'::qit, &_GUID_d001f200_ef97_11ce_9bc9_00aa00608e01, ppv);
    CUndoManager::Release(v5);
  }
  else
  {
    v6 = -2147024882;
    *ppv = 0;
  }
  return v6;
}
