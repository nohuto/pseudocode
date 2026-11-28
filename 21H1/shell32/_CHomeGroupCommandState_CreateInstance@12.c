/*
 * XREFs of _CHomeGroupCommandState_CreateInstance@12 @ 0x69B6AE40
 * Callers:
 *     <none>
 * Callees:
 *     ??0CCommandStateBase@@QAE@XZ @ 0x698DFCC7 (--0CCommandStateBase@@QAE@XZ.c)
 *     ?Release@CCommandStateBase@@UAGKXZ @ 0x698DFCF0 (-Release@CCommandStateBase@@UAGKXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

HRESULT __stdcall CHomeGroupCommandState_CreateInstance(int a1, IID *riid, void **ppv)
{
  HRESULT v3; // edi
  CCommandStateBase *v4; // esi

  *ppv = 0;
  v3 = -2147024882;
  v4 = (CCommandStateBase *)operator new(0x1Cu);
  if ( v4 )
  {
    *((_DWORD *)v4 + 1) = 0;
    *((_DWORD *)v4 + 4) = 0;
    *((_DWORD *)v4 + 5) = 0;
    *((_DWORD *)v4 + 6) = 0;
    CCommandStateBase::CCommandStateBase(v4);
    *(_DWORD *)v4 = &CPlayCommandState::`vftable'{for `CObjectWithSite'};
    *((_DWORD *)v4 + 2) = &CHomeGroupCommandState::`vftable'{for `IExplorerCommandState'};
    *((_DWORD *)v4 + 3) = &CHomeGroupCommandState::`vftable'{for `IInitializeCommand'};
  }
  else
  {
    v4 = 0;
  }
  if ( v4 )
  {
    v3 = QISearch(v4, &`CSyncCommandState::QueryInterface'::`2'::qit, riid, ppv);
    CCommandStateBase::Release(v4);
  }
  return v3;
}
