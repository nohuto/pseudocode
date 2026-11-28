/*
 * XREFs of _COpenSearchViewSiteState_CreateInstance@12 @ 0x69AA0200
 * Callers:
 *     <none>
 * Callees:
 *     ??0CCommandStateBase@@QAE@XZ @ 0x698DFCC7 (--0CCommandStateBase@@QAE@XZ.c)
 *     ?Release@CCommandStateBase@@UAGKXZ @ 0x698DFCF0 (-Release@CCommandStateBase@@UAGKXZ.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

HRESULT __stdcall COpenSearchViewSiteState_CreateInstance(int a1, IID *riid, void **ppv)
{
  HANDLE ProcessHeap; // eax
  _DWORD *v4; // eax
  _DWORD *v5; // edi
  HRESULT v6; // esi
  void *v8; // ecx
  SIZE_T v9; // [esp-4h] [ebp-1Ch]
  _BYTE v10[12]; // [esp+Ch] [ebp-Ch] BYREF

  LODWORD(v9) = 28;
  *ppv = 0;
  ProcessHeap = GetProcessHeap();
  v4 = HeapAlloc(ProcessHeap, 8u, v9);
  v5 = v4;
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v10);
    _CxxThrowException(v8, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v4[1] = 0;
  v4[4] = 0;
  v4[5] = 0;
  v4[6] = 0;
  CCommandStateBase::CCommandStateBase((CCommandStateBase *)v4);
  *v5 = &CPlayCommandState::`vftable'{for `CObjectWithSite'};
  v5[2] = &COpenSearchViewSiteState::`vftable'{for `IExplorerCommandState'};
  v5[3] = &CHomeGroupCommandState::`vftable'{for `IInitializeCommand'};
  v6 = QISearch(v5, &`CSyncCommandState::QueryInterface'::`2'::qit, riid, ppv);
  CCommandStateBase::Release((CCommandStateBase *)v5);
  return v6;
}
