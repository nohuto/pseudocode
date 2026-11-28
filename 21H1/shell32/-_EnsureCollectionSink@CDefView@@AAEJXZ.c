/*
 * XREFs of ?_EnsureCollectionSink@CDefView@@AAEJXZ @ 0x69949121
 * Callers:
 *     ?_SetItemCollection@CDefView@@AAEJPAUIItemCollection@@IW4UPDATE_FLAGS@@PAVCEventResult@@@Z @ 0x69948CFB (-_SetItemCollection@CDefView@@AAEJPAUIItemCollection@@IW4UPDATE_FLAGS@@PAVCEventResult@@@Z.c)
 * Callees:
 *     ??0CDefViewSink@@QAE@PAUHWND__@@PAVCDefView@@@Z @ 0x69949186 (--0CDefViewSink@@QAE@PAUHWND__@@PAVCDefView@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

int __thiscall CDefView::_EnsureCollectionSink(HWND *this)
{
  int result; // eax
  HANDLE ProcessHeap; // eax
  CDefViewSink *v4; // eax
  CDefViewSink *v5; // eax
  void *v6; // ecx
  SIZE_T v7; // [esp-4h] [ebp-18h]
  _BYTE v8[16]; // [esp+4h] [ebp-10h] BYREF

  result = 0;
  if ( !this[198] )
  {
    LODWORD(v7) = 24;
    ProcessHeap = GetProcessHeap();
    v4 = (CDefViewSink *)HeapAlloc(ProcessHeap, 8u, v7);
    if ( !v4 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)v8);
      _CxxThrowException(v6, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
    }
    v5 = CDefViewSink::CDefViewSink(v4, this[89], (struct CDefView *)this);
    this[198] = (HWND)v5;
    return v5 != 0 ? 0 : -2147024882;
  }
  return result;
}
