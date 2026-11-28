/*
 * XREFs of _CAnimateWindowSize_CreateInstance@12 @ 0x69B873D0
 * Callers:
 *     <none>
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?Release@CAnimateWindowSize@@UAGKXZ @ 0x69B870E0 (-Release@CAnimateWindowSize@@UAGKXZ.c)
 */

HRESULT __stdcall CAnimateWindowSize_CreateInstance(int a1, IID *riid, void **ppv)
{
  HANDLE ProcessHeap; // eax
  CAnimateWindowSize *v4; // eax
  CAnimateWindowSize *v5; // edi
  HRESULT v6; // esi
  void *v8; // ecx
  SIZE_T v9; // [esp-4h] [ebp-18h]
  _BYTE v10[12]; // [esp+8h] [ebp-Ch] BYREF

  LODWORD(v9) = 8;
  *ppv = 0;
  ProcessHeap = GetProcessHeap();
  v4 = (CAnimateWindowSize *)HeapAlloc(ProcessHeap, 8u, v9);
  v5 = v4;
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v10);
    _CxxThrowException(v8, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *(_DWORD *)v4 = &CAnimateWindowSize::`vftable';
  *((_DWORD *)v4 + 1) = 1;
  v6 = QISearch(v4, &stru_6981DB30, riid, ppv);
  CAnimateWindowSize::Release(v5);
  return v6;
}
