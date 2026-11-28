/*
 * XREFs of winrt::impl::delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_bool___lambda_4acc7e8f047b33f002820ba0b5593fb5___::_scalar_deleting_destructor_ @ 0x69983FE5
 * Callers:
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_bool___lambda_4acc7e8f047b33f002820ba0b5593fb5___::Release @ 0x69984980 (winrt--impl--implements_delegate_winrt--Windows--Foundation--AsyncOperationCompleted_ea_69984980.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     _WINRT_CloseHandle@4 @ 0x6997CF87 (_WINRT_CloseHandle@4.c)
 */

HANDLE *__thiscall winrt::impl::delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_bool___lambda_4acc7e8f047b33f002820ba0b5593fb5___::_scalar_deleting_destructor_(
        HANDLE *lpMem,
        int a2)
{
  if ( lpMem[1] )
  {
    WINRT_CloseHandle(lpMem[1]);
    lpMem[1] = 0;
  }
  operator delete(lpMem);
  return lpMem;
}
