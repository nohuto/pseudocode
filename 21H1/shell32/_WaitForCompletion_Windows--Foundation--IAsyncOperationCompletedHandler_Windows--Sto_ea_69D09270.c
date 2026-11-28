/*
 * XREFs of _WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::Streams::IRandomAccessStreamWithContentType____Windows::Foundation::IAsyncOperation_Windows::Storage::Streams::IRandomAccessStreamWithContentType______::_2_::FTMEventDelegate::_scalar_deleting_destructor_ @ 0x69D09270
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIMarshal@@@WRL@Microsoft@@IAEKXZ @ 0x69956B20 (-InternalRelease@-$ComPtr@UIMarshal@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

int *__thiscall WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::Streams::IRandomAccessStreamWithContentType____Windows::Foundation::IAsyncOperation_Windows::Storage::Streams::IRandomAccessStreamWithContentType______::_2_::FTMEventDelegate::_scalar_deleting_destructor_(
        int *lpMem,
        char a2)
{
  void *v4; // [esp-4h] [ebp-18h]

  v4 = (void *)lpMem[8];
  *lpMem = (int)&off_6981CA0C;
  lpMem[1] = (int)&off_6981CA20;
  CloseHandle(v4);
  lpMem[6] = -1073741823;
  Microsoft::WRL::ComPtr<IMarshal>::InternalRelease(lpMem + 4);
  if ( (a2 & 1) != 0 )
    operator delete(lpMem);
  return lpMem;
}
