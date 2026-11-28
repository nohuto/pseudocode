/*
 * XREFs of Microsoft::WRL::Details::MakeAndInitialize__wil::details::WaitForCompletion_Windows::Foundation::IAsyncAction____::_2_::CompletionDelegate__wil::details::WaitForCompletion_Windows::Foundation::IAsyncAction____::_2_::CompletionDelegate_ @ 0x1012537D
 * Callers:
 *     ??$WaitForCompletion@PAUIAsyncAction@Foundation@Windows@@@details@wil@@YGJPAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPA_N@Z @ 0x101252ED (--$WaitForCompletion@PAUIAsyncAction@Foundation@Windows@@@details@wil@@YGJPAUIAsyncAction@Founda.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _wil::details::WaitForCompletion_Windows::Foundation::IAsyncAction____::_2_::CompletionDelegate::RuntimeClassInitialize @ 0x1012521F (_wil--details--WaitForCompletion_Windows--Foundation--IAsyncAction____--_2_--CompletionDelegate-.c)
 *     _wil::details::WaitForCompletion_Windows::Foundation::IAsyncAction____::_2_::CompletionDelegate::CompletionDelegate @ 0x101253E4 (_wil--details--WaitForCompletion_Windows--Foundation--IAsyncAction____--_2_--Complet_ea_101253E4.c)
 *     Microsoft::WRL::ComPtr__wil::details::WaitForCompletion_Windows::Foundation::IAsyncAction____::_2_::CompletionDelegate_::InternalRelease @ 0x1012544B (Microsoft--WRL--ComPtr__wil--details--WaitForCompletion_Windows--Foundation--IAsyncAction____--_.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize__wil::details::WaitForCompletion_Windows::Foundation::IAsyncAction____::_2_::CompletionDelegate__wil::details::WaitForCompletion_Windows::Foundation::IAsyncAction____::_2_::CompletionDelegate_(
        _DWORD *this)
{
  void *v2; // eax
  _DWORD *v3; // edi
  void *v4; // esi
  _DWORD *v6; // [esp+Ch] [ebp-4h] BYREF

  *this = 0;
  v2 = operator new(0x24u, (const struct std::nothrow_t *)std::nothrow);
  if ( !v2 )
    return -2147024882;
  v3 = (_DWORD *)wil::details::WaitForCompletion_Windows::Foundation::IAsyncAction____::_2_::CompletionDelegate::CompletionDelegate(v2);
  v6 = v3;
  v4 = wil::details::WaitForCompletion_Windows::Foundation::IAsyncAction____::_2_::CompletionDelegate::RuntimeClassInitialize(v3);
  if ( (int)v4 >= 0 )
  {
    if ( v3 )
      (*(void (__thiscall **)(_DWORD, _DWORD *))(*v3 + 4))(*(_DWORD *)(*v3 + 4), v3);
    *this = v3;
    v4 = 0;
  }
  Microsoft::WRL::ComPtr__wil::details::WaitForCompletion_Windows::Foundation::IAsyncAction____::_2_::CompletionDelegate_::InternalRelease(&v6);
  return (int)v4;
}
