/*
 * XREFs of _CFadeTask_CreateInstance@12 @ 0x698D1190
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CFadeTask@@UAGKXZ @ 0x698D12D0 (-Release@CFadeTask@@UAGKXZ.c)
 *     ??0CFadeTask@@AAE@XZ @ 0x698D1325 (--0CFadeTask@@AAE@XZ.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

HRESULT __stdcall CFadeTask_CreateInstance(int a1, IID *riid, void **ppv)
{
  HRESULT v3; // edi
  HANDLE ProcessHeap; // eax
  CFadeTask *v5; // eax
  CFadeTask *v6; // eax
  CFadeTask *v7; // esi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-1Ch]
  _BYTE v11[12]; // [esp+Ch] [ebp-Ch] BYREF

  LODWORD(v10) = 40;
  *ppv = 0;
  v3 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v5 = (CFadeTask *)HeapAlloc(ProcessHeap, 8u, v10);
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v6 = CFadeTask::CFadeTask(v5);
  v7 = v6;
  if ( v6 )
  {
    v3 = QISearch(v6, &stru_6981EA00, riid, ppv);
    CFadeTask::Release(v7);
  }
  return v3;
}
