/*
 * XREFs of _CSuggestFilterWorker_CreateInstance@12 @ 0x69B441F0
 * Callers:
 *     <none>
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CSuggestFilterWorker@@QAE@XZ @ 0x69B42405 (--0CSuggestFilterWorker@@QAE@XZ.c)
 *     ?Release@CSuggestFilterWorker@@UAGKXZ @ 0x69B42C20 (-Release@CSuggestFilterWorker@@UAGKXZ.c)
 */

HRESULT __stdcall CSuggestFilterWorker_CreateInstance(int a1, IID *riid, void **ppv)
{
  HRESULT v3; // edi
  HANDLE ProcessHeap; // eax
  CSuggestFilterWorker *v5; // eax
  CSuggestFilterWorker *v6; // eax
  CSuggestFilterWorker *v7; // esi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-1Ch]
  _BYTE v11[12]; // [esp+Ch] [ebp-Ch] BYREF

  LODWORD(v10) = 116;
  *ppv = 0;
  v3 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v5 = (CSuggestFilterWorker *)HeapAlloc(ProcessHeap, 8u, v10);
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v6 = CSuggestFilterWorker::CSuggestFilterWorker(v5);
  v7 = v6;
  if ( v6 )
  {
    v3 = QISearch(v6, &stru_6981D868, riid, ppv);
    CSuggestFilterWorker::Release(v7);
  }
  return v3;
}
