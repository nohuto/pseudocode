/*
 * XREFs of _CCommonLayoutDefinition_CreateInstance@12 @ 0x698B5D40
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CCommonLayoutDefinition@@UAGKXZ @ 0x698B5DC0 (-Release@CCommonLayoutDefinition@@UAGKXZ.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

HRESULT __stdcall CCommonLayoutDefinition_CreateInstance(int a1, IID *riid, void **ppv)
{
  HANDLE ProcessHeap; // eax
  CCommonLayoutDefinition *v4; // eax
  CCommonLayoutDefinition *v5; // edi
  HRESULT v6; // esi
  void *v8; // ecx
  SIZE_T v9; // [esp-4h] [ebp-18h]
  _BYTE v10[12]; // [esp+8h] [ebp-Ch] BYREF

  LODWORD(v9) = 20;
  *ppv = 0;
  ProcessHeap = GetProcessHeap();
  v4 = (CCommonLayoutDefinition *)HeapAlloc(ProcessHeap, 8u, v9);
  v5 = v4;
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v10);
    _CxxThrowException(v8, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *(_DWORD *)v4 = &CCommonLayoutDefinition::`vftable'{for `ICommonLayoutDefinition'};
  *((_DWORD *)v4 + 1) = &CCommonLayoutDefinition::`vftable'{for `IFrameLayoutDefinition'};
  *((_DWORD *)v4 + 2) = &CCommonLayoutDefinition::`vftable'{for `ILayoutProperties'};
  *((_DWORD *)v4 + 3) = 1;
  v6 = QISearch(v4, &`CCommonLayoutDefinition::QueryInterface'::`2'::qit, riid, ppv);
  CCommonLayoutDefinition::Release(v5);
  return v6;
}
