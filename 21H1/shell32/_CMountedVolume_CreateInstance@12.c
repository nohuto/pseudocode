/*
 * XREFs of _CMountedVolume_CreateInstance@12 @ 0x69B34E10
 * Callers:
 *     <none>
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?Release@CMountedVolume@@UAGKXZ @ 0x69B34DE0 (-Release@CMountedVolume@@UAGKXZ.c)
 */

HRESULT __stdcall CMountedVolume_CreateInstance(int a1, IID *riid, void **ppv)
{
  HANDLE ProcessHeap; // eax
  _DWORD *v4; // edi
  HRESULT v5; // esi
  void *v7; // ecx
  SIZE_T v8; // [esp-4h] [ebp-18h]
  _BYTE v9[12]; // [esp+8h] [ebp-Ch] BYREF

  LODWORD(v8) = 532;
  *ppv = 0;
  ProcessHeap = GetProcessHeap();
  v4 = HeapAlloc(ProcessHeap, 8u, v8);
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v9);
    _CxxThrowException(v7, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *v4 = &CMountedVolume::`vftable'{for `IMountedVolume'};
  v4[1] = &CMountedVolume::`vftable'{for `IDataObject'};
  v4[2] = 1;
  *((_WORD *)v4 + 6) = 0;
  v5 = QISearch(v4, &stru_6981D750, riid, ppv);
  CMountedVolume::Release((CMountedVolume *)v4);
  return v5;
}
