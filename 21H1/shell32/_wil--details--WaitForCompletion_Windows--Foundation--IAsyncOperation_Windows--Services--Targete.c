/*
 * XREFs of _wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_Windows::Services::TargetedContent::TargetedContentContainer_______::_2_::CompletionDelegate::_scalar_deleting_destructor_ @ 0x69BCF780
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIMarshal@@@WRL@Microsoft@@IAEKXZ @ 0x69956B20 (-InternalRelease@-$ComPtr@UIMarshal@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

int *__thiscall wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_Windows::Services::TargetedContent::TargetedContentContainer_______::_2_::CompletionDelegate::_scalar_deleting_destructor_(
        int *lpMem,
        char a2)
{
  void (__stdcall *v4)(HANDLE, void *); // [esp+8h] [ebp-18h] BYREF
  int v5; // [esp+Ch] [ebp-14h] BYREF

  if ( lpMem[8] )
  {
    v5 = lpMem[8];
    v4 = wil::details::CloseHandle;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v4, &v5);
  }
  lpMem[6] = -1073741823;
  Microsoft::WRL::ComPtr<IMarshal>::InternalRelease(lpMem + 4);
  if ( (a2 & 1) != 0 )
    operator delete(lpMem);
  return lpMem;
}
