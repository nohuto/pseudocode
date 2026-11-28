/*
 * XREFs of _COpenSearchLocationCreator_CreateInstance@12 @ 0x69C9EC80
 * Callers:
 *     <none>
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?Release@COpenSearchLocationCreator@@UAGKXZ @ 0x69C9D7B0 (-Release@COpenSearchLocationCreator@@UAGKXZ.c)
 */

HRESULT __stdcall COpenSearchLocationCreator_CreateInstance(int a1, IID *riid, void **ppv)
{
  HANDLE ProcessHeap; // eax
  _DWORD *v4; // edi
  HRESULT v5; // esi
  void *v7; // ecx
  SIZE_T v8; // [esp-4h] [ebp-1Ch]
  _BYTE v9[12]; // [esp+Ch] [ebp-Ch] BYREF

  LODWORD(v8) = 28;
  *ppv = 0;
  ProcessHeap = GetProcessHeap();
  v4 = HeapAlloc(ProcessHeap, 8u, v8);
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v9);
    _CxxThrowException(v7, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *v4 = &COpenSearchLocationCreator::`vftable';
  v4[1] = 1;
  v4[2] = 0;
  v4[3] = 0;
  v4[4] = 0;
  v4[5] = 0;
  v4[6] = 0;
  v5 = QISearch(v4, &`COpenSearchLocationCreator::QueryInterface'::`2'::qit, riid, ppv);
  COpenSearchLocationCreator::Release((COpenSearchLocationCreator *)v4);
  return v5;
}
