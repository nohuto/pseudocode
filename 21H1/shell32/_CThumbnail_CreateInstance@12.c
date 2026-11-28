/*
 * XREFs of _CThumbnail_CreateInstance@12 @ 0x69B0C670
 * Callers:
 *     <none>
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CThumbnail@@QAE@XZ @ 0x69B0A390 (--0CThumbnail@@QAE@XZ.c)
 *     ?Release@CThumbnail@@UAGKXZ @ 0x69B0B6F0 (-Release@CThumbnail@@UAGKXZ.c)
 */

HRESULT __stdcall CThumbnail_CreateInstance(int a1, IID *riid, void **ppv)
{
  HANDLE ProcessHeap; // eax
  CThumbnail *v4; // eax
  CThumbnail *v5; // eax
  CThumbnail *v6; // edi
  HRESULT v7; // esi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-18h]
  _BYTE v11[12]; // [esp+8h] [ebp-Ch] BYREF

  LODWORD(v10) = 36;
  *ppv = 0;
  ProcessHeap = GetProcessHeap();
  v4 = (CThumbnail *)HeapAlloc(ProcessHeap, 8u, v10);
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v5 = CThumbnail::CThumbnail(v4);
  v6 = v5;
  if ( !v5 )
    return -2147024882;
  v7 = QISearch(v5, &stru_6981D520, riid, ppv);
  CThumbnail::Release(v6);
  return v7;
}
