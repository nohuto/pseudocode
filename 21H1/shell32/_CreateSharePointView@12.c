/*
 * XREFs of _CreateSharePointView@12 @ 0x69C1F101
 * Callers:
 *     _SHELL32_CreateSharePointView@12 @ 0x69AD4720 (_SHELL32_CreateSharePointView@12.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CSharePointView@@QAE@XZ @ 0x69C1C792 (--0CSharePointView@@QAE@XZ.c)
 *     ?Initialize@CSharePointView@@QAEJPBG@Z @ 0x69C1CC4F (-Initialize@CSharePointView@@QAEJPBG@Z.c)
 *     ?Release@CSharePointView@@UAGKXZ @ 0x69C1D3A0 (-Release@CSharePointView@@UAGKXZ.c)
 */

HRESULT __fastcall CreateSharePointView(unsigned __int16 *a1, IID *riid, void **ppv)
{
  HANDLE ProcessHeap; // eax
  CSharePointView *v6; // eax
  CSharePointView *v7; // eax
  CSharePointView *v8; // esi
  HRESULT v10; // edi
  void *v11; // ecx
  SIZE_T v12; // [esp-4h] [ebp-1Ch]
  _BYTE v13[12]; // [esp+Ch] [ebp-Ch] BYREF

  LODWORD(v12) = 1788;
  ProcessHeap = GetProcessHeap();
  v6 = (CSharePointView *)HeapAlloc(ProcessHeap, 8u, v12);
  if ( !v6 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v13);
    _CxxThrowException(v11, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v7 = CSharePointView::CSharePointView(v6);
  v8 = v7;
  if ( !v7 )
    return -2147024882;
  v10 = CSharePointView::Initialize(v7, a1);
  if ( !v10 )
    v10 = QISearch(v8, &stru_6981E118, riid, ppv);
  CSharePointView::Release(v8);
  return v10;
}
