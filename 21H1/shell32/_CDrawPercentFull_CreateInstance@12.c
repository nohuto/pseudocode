/*
 * XREFs of _CDrawPercentFull_CreateInstance@12 @ 0x69B10570
 * Callers:
 *     <none>
 * Callees:
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?Release@CDrawProgressBase@@UAGKXZ @ 0x69B0D8E0 (-Release@CDrawProgressBase@@UAGKXZ.c)
 */

HRESULT __stdcall CDrawPercentFull_CreateInstance(int a1, IID *riid, void **ppv)
{
  HANDLE ProcessHeap; // eax
  _DWORD *v4; // eax
  _DWORD *v5; // edi
  HRESULT v6; // esi
  void *v8; // ecx
  SIZE_T v9; // [esp-4h] [ebp-18h]
  size_t v10; // [esp-4h] [ebp-18h]
  _BYTE v11[12]; // [esp+8h] [ebp-Ch] BYREF

  LODWORD(v9) = 48;
  *ppv = 0;
  ProcessHeap = GetProcessHeap();
  v4 = HeapAlloc(ProcessHeap, 8u, v9);
  v5 = v4;
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v8, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  LODWORD(v10) = 48;
  memset(v4, 0, v10);
  v5[9] = 1;
  v5[8] = 3;
  *v5 = &CDrawPercentFull::`vftable';
  v6 = QISearch(v5, &stru_6981D558, riid, ppv);
  CDrawProgressBase::Release((CDrawProgressBase *)v5);
  return v6;
}
