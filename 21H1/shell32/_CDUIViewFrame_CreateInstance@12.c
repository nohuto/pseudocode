/*
 * XREFs of _CDUIViewFrame_CreateInstance@12 @ 0x698B1680
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CDUIViewFrame@@UAGKXZ @ 0x698B1700 (-Release@CDUIViewFrame@@UAGKXZ.c)
 *     ??0CDUIViewFrame@@QAE@XZ @ 0x698B1728 (--0CDUIViewFrame@@QAE@XZ.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

HRESULT __stdcall CDUIViewFrame_CreateInstance(int a1, IID *riid, void **ppv)
{
  HRESULT v3; // edi
  HANDLE ProcessHeap; // eax
  CDUIViewFrame *v5; // eax
  CDUIViewFrame *v6; // eax
  CDUIViewFrame *v7; // esi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-1Ch]
  _BYTE v11[12]; // [esp+Ch] [ebp-Ch] BYREF

  LODWORD(v10) = 224;
  *ppv = 0;
  v3 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v5 = (CDUIViewFrame *)HeapAlloc(ProcessHeap, 8u, v10);
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v6 = CDUIViewFrame::CDUIViewFrame(v5);
  v7 = v6;
  if ( v6 )
  {
    v3 = QISearch(v6, &stru_69806070, riid, ppv);
    CDUIViewFrame::Release(v7);
  }
  return v3;
}
