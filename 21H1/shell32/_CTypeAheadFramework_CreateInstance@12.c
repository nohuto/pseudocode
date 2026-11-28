/*
 * XREFs of _CTypeAheadFramework_CreateInstance@12 @ 0x69CAB420
 * Callers:
 *     <none>
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CTypeAheadFramework@@QAE@XZ @ 0x69CA8C56 (--0CTypeAheadFramework@@QAE@XZ.c)
 *     ?Release@CTypeAheadFramework@@UAGKXZ @ 0x69CA9540 (-Release@CTypeAheadFramework@@UAGKXZ.c)
 */

HRESULT __stdcall CTypeAheadFramework_CreateInstance(int a1, IID *riid, void **ppv)
{
  HRESULT v3; // edi
  HANDLE ProcessHeap; // eax
  CTypeAheadFramework *v5; // eax
  CTypeAheadFramework *v6; // eax
  CTypeAheadFramework *v7; // esi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-1Ch]
  _BYTE v11[12]; // [esp+Ch] [ebp-Ch] BYREF

  LODWORD(v10) = 264;
  *ppv = 0;
  v3 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v5 = (CTypeAheadFramework *)HeapAlloc(ProcessHeap, 8u, v10);
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v6 = CTypeAheadFramework::CTypeAheadFramework(v5);
  v7 = v6;
  if ( v6 )
  {
    v3 = QISearch(v6, &stru_6981E758, riid, ppv);
    CTypeAheadFramework::Release(v7);
  }
  return v3;
}
