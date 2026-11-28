/*
 * XREFs of _CRedoCommand_CreateInstance@12 @ 0x698EDDE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CUndoRedoCommand@@UAGKXZ @ 0x698EDE60 (-Release@CUndoRedoCommand@@UAGKXZ.c)
 *     ??0CUndoRedoCommand@@QAE@H@Z @ 0x698EDEE4 (--0CUndoRedoCommand@@QAE@H@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

HRESULT __stdcall CRedoCommand_CreateInstance(int a1, IID *riid, void **ppv)
{
  HRESULT v3; // edi
  HANDLE ProcessHeap; // eax
  CUndoRedoCommand *v5; // eax
  CUndoRedoCommand *v6; // eax
  CUndoRedoCommand *v7; // esi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-1Ch]
  _BYTE v11[12]; // [esp+Ch] [ebp-Ch] BYREF

  LODWORD(v10) = 24;
  *ppv = 0;
  v3 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v5 = (CUndoRedoCommand *)HeapAlloc(ProcessHeap, 8u, v10);
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v6 = CUndoRedoCommand::CUndoRedoCommand(v5, 0);
  v7 = v6;
  if ( v6 )
  {
    v3 = QISearch(v6, &`CUndoRedoCommand::QueryInterface'::`2'::s_rgQitab, riid, ppv);
    CUndoRedoCommand::Release(v7);
  }
  return v3;
}
