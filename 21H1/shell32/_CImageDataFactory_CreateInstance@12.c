/*
 * XREFs of _CImageDataFactory_CreateInstance@12 @ 0x698A6230
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CImageFactory@@UAGKXZ @ 0x698A62A0 (-Release@CImageFactory@@UAGKXZ.c)
 *     ??0CImageFactory@@QAE@XZ @ 0x698A62EC (--0CImageFactory@@QAE@XZ.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

HRESULT __stdcall CImageDataFactory_CreateInstance(int a1, IID *riid, void **ppv)
{
  HRESULT v3; // edi
  HANDLE ProcessHeap; // eax
  CImageFactory *v5; // eax
  CImageFactory *v6; // eax
  CImageFactory *v7; // esi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-1Ch]
  _BYTE v11[12]; // [esp+Ch] [ebp-Ch] BYREF

  LODWORD(v10) = 24;
  *ppv = 0;
  v3 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v5 = (CImageFactory *)HeapAlloc(ProcessHeap, 8u, v10);
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v6 = CImageFactory::CImageFactory(v5);
  v7 = v6;
  if ( v6 )
  {
    v3 = QISearch(v6, &stru_6980AAFC, riid, ppv);
    CImageFactory::Release(v7);
  }
  return v3;
}
