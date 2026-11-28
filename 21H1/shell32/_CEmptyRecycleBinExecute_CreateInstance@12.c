/*
 * XREFs of _CEmptyRecycleBinExecute_CreateInstance@12 @ 0x69AF5D80
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CExecuteCommandBase@@UAGKXZ @ 0x698F5680 (-Release@CExecuteCommandBase@@UAGKXZ.c)
 *     ??0CExecuteCommandBase@@QAE@XZ @ 0x698F5AC6 (--0CExecuteCommandBase@@QAE@XZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

HRESULT __stdcall CEmptyRecycleBinExecute_CreateInstance(int a1, IID *riid, void **ppv)
{
  HRESULT v3; // edi
  CExecuteCommandBase *v4; // eax
  CExecuteCommandBase *v5; // esi
  size_t v7; // [esp-4h] [ebp-10h]

  *ppv = 0;
  v3 = -2147024882;
  v4 = (CExecuteCommandBase *)operator new(0x48u);
  v5 = v4;
  if ( v4 )
  {
    LODWORD(v7) = 72;
    memset(v4, 0, v7);
    CExecuteCommandBase::CExecuteCommandBase(v5);
    *(_DWORD *)v5 = &CEmptyRecycleBinExecute::`vftable'{for `CObjectWithSite'};
    *((_DWORD *)v5 + 2) = &CEmptyRecycleBinExecute::`vftable'{for `IExecuteCommand'};
    *((_DWORD *)v5 + 3) = &CEmptyRecycleBinExecute::`vftable'{for `IObjectWithAssociationElement'};
    *((_DWORD *)v5 + 4) = &CEmptyRecycleBinExecute::`vftable'{for `IObjectWithSelection'};
  }
  else
  {
    v5 = 0;
  }
  if ( v5 )
  {
    v3 = QISearch(v5, &`CEmptyRecycleBinExecute::QueryInterface'::`2'::qit, riid, ppv);
    CExecuteCommandBase::Release(v5);
  }
  return v3;
}
