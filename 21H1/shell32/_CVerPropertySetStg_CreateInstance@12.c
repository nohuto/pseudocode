/*
 * XREFs of _CVerPropertySetStg_CreateInstance@12 @ 0x6995FC50
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CVersionPropertyStore@@UAGKXZ @ 0x6995FCE0 (-Release@CVersionPropertyStore@@UAGKXZ.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

HRESULT __stdcall CVerPropertySetStg_CreateInstance(int a1, IID *riid, void **ppv)
{
  HANDLE ProcessHeap; // eax
  CVersionPropertyStore *v4; // eax
  CVersionPropertyStore *v5; // edi
  HRESULT v6; // esi
  void *v8; // ecx
  SIZE_T v9; // [esp-4h] [ebp-18h]
  _BYTE v10[12]; // [esp+8h] [ebp-Ch] BYREF

  LODWORD(v9) = 548;
  *ppv = 0;
  ProcessHeap = GetProcessHeap();
  v4 = (CVersionPropertyStore *)HeapAlloc(ProcessHeap, 8u, v9);
  v5 = v4;
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v10);
    _CxxThrowException(v8, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *((_DWORD *)v4 + 5) = 0;
  *((_DWORD *)v4 + 6) = 0;
  *(_DWORD *)v4 = &CVersionPropertyStore::`vftable'{for `IInitializeWithFile'};
  *((_DWORD *)v4 + 1) = &CVersionPropertyStore::`vftable'{for `IPropertyStore'};
  *((_DWORD *)v4 + 2) = &CVersionPropertyStore::`vftable'{for `IObjectWithClassIdentity'};
  *((_DWORD *)v4 + 3) = &CVersionPropertyStore::`vftable'{for `IPropertyStoreCapabilities'};
  *((_DWORD *)v4 + 4) = 1;
  v6 = QISearch(v4, &stru_6980B2A4, riid, ppv);
  CVersionPropertyStore::Release(v5);
  return v6;
}
