/*
 * XREFs of _CExeDropTarget_CreateInstance@12 @ 0x69B60360
 * Callers:
 *     <none>
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CExeDropTarget@@QAE@XZ @ 0x69B5F813 (--0CExeDropTarget@@QAE@XZ.c)
 *     ?Release@CExeDropTarget@@UAGKXZ @ 0x69B5FC70 (-Release@CExeDropTarget@@UAGKXZ.c)
 */

HRESULT __stdcall CExeDropTarget_CreateInstance(int a1, IID *riid, void **ppv)
{
  HRESULT v3; // edi
  HANDLE ProcessHeap; // eax
  CExeDropTarget *v5; // eax
  CExeDropTarget *v6; // eax
  CExeDropTarget *v7; // esi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-1Ch]
  _BYTE v11[12]; // [esp+Ch] [ebp-Ch] BYREF

  LODWORD(v10) = 552;
  *ppv = 0;
  v3 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v5 = (CExeDropTarget *)HeapAlloc(ProcessHeap, 8u, v10);
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v6 = CExeDropTarget::CExeDropTarget(v5);
  v7 = v6;
  if ( v6 )
  {
    v3 = QISearch(v6, &stru_6981D9E0, riid, ppv);
    CExeDropTarget::Release(v7);
  }
  return v3;
}
