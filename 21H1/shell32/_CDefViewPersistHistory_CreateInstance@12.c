/*
 * XREFs of _CDefViewPersistHistory_CreateInstance@12 @ 0x69B0C8B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CDefViewPersistHistory@@UAGKXZ @ 0x698F5DA0 (-Release@CDefViewPersistHistory@@UAGKXZ.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

HRESULT __stdcall CDefViewPersistHistory_CreateInstance(int a1, IID *riid, void **ppv)
{
  HANDLE ProcessHeap; // eax
  CDefViewPersistHistory *v4; // eax
  CDefViewPersistHistory *v5; // edi
  HRESULT v6; // esi
  void *v8; // ecx
  SIZE_T v9; // [esp-4h] [ebp-18h]
  _BYTE v10[12]; // [esp+8h] [ebp-Ch] BYREF

  LODWORD(v9) = 20;
  *ppv = 0;
  ProcessHeap = GetProcessHeap();
  v4 = (CDefViewPersistHistory *)HeapAlloc(ProcessHeap, 8u, v9);
  v5 = v4;
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v10);
    _CxxThrowException(v8, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *((_DWORD *)v4 + 2) = 0;
  *(_DWORD *)v4 = &CDefViewPersistHistory::`vftable'{for `IPersistHistory'};
  *((_DWORD *)v4 + 1) = &CDefViewPersistHistory::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)v4 + 3) = &CDefViewPersistHistory::`vftable'{for `IOleObject'};
  *((_DWORD *)v4 + 4) = 1;
  v6 = QISearch(v4, &stru_6980AAD4, riid, ppv);
  CDefViewPersistHistory::Release(v5);
  return v6;
}
