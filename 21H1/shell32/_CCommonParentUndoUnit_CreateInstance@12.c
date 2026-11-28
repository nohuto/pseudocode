/*
 * XREFs of _CCommonParentUndoUnit_CreateInstance@12 @ 0x69AD2A10
 * Callers:
 *     ?Do@CCommonParentUndoUnit@@UAGJPAUIOleUndoManager@@@Z @ 0x69AD1A70 (-Do@CCommonParentUndoUnit@@UAGJPAUIOleUndoManager@@@Z.c)
 * Callees:
 *     ??0CCommonParentUndoUnit@@QAE@XZ @ 0x698DF7C1 (--0CCommonParentUndoUnit@@QAE@XZ.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?Release@CCommonParentUndoUnit@@UAGKXZ @ 0x69AD24D0 (-Release@CCommonParentUndoUnit@@UAGKXZ.c)
 */

HRESULT __stdcall CCommonParentUndoUnit_CreateInstance(int a1, IID *riid, void **ppv)
{
  HRESULT v3; // edi
  HANDLE ProcessHeap; // eax
  CCommonParentUndoUnit *v5; // eax
  CCommonParentUndoUnit *v6; // eax
  CCommonParentUndoUnit *v7; // esi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-1Ch]
  _BYTE v11[12]; // [esp+Ch] [ebp-Ch] BYREF

  LODWORD(v10) = 40;
  *ppv = 0;
  v3 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v5 = (CCommonParentUndoUnit *)HeapAlloc(ProcessHeap, 8u, v10);
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v6 = CCommonParentUndoUnit::CCommonParentUndoUnit(v5);
  v7 = v6;
  if ( v6 )
  {
    v3 = QISearch(v6, &`CCommonParentUndoUnit::QueryInterface'::`2'::qit, riid, ppv);
    CCommonParentUndoUnit::Release(v7);
  }
  return v3;
}
