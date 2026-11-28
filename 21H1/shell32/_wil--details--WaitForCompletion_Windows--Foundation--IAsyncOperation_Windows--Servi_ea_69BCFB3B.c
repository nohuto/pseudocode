/*
 * XREFs of _wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_Windows::Services::TargetedContent::TargetedContentContainer_______::_2_::CompletionDelegate::RuntimeClassInitialize @ 0x69BCFB3B
 * Callers:
 *     Microsoft::WRL::Details::MakeAndInitialize__wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_WindowsInternal::Shell::UnifiedTile::UnifiedTileManager_______::_2_::CompletionDelegate__wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_WindowsInternal::Shell::UnifiedTile::UnifiedTileManager_______::_2_::CompletionDelegate_ @ 0x69BCF2D3 (Microsoft--WRL--Details--MakeAndInitialize__wil--details--WaitForCompletion_Windows-_ea_69BCF2D3.c)
 *     Microsoft::WRL::Details::MakeAndInitialize__wil::details::WaitForCompletion_Windows::Foundation::IAsyncAction____::_2_::CompletionDelegate__wil::details::WaitForCompletion_Windows::Foundation::IAsyncAction____::_2_::CompletionDelegate_ @ 0x69BCF349 (Microsoft--WRL--Details--MakeAndInitialize__wil--details--WaitForCompletion_Windows-_ea_69BCF349.c)
 *     Microsoft::WRL::Details::MakeAndInitialize__wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_Windows::Services::TargetedContent::TargetedContentContainer_______::_2_::CompletionDelegate__wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_Windows::Services::TargetedContent::TargetedContentContainer_______::_2_::CompletionDelegate_ @ 0x69D084E1 (Microsoft--WRL--Details--MakeAndInitialize__wil--details--WaitForCompletion_Windows-_ea_69D084E1.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YGJXZ @ 0x69A1DE4D (-GetLastErrorFailHr@details@wil@@YGJXZ.c)
 *     ?close_reset@?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@SGXPAX@Z @ 0x69A1E773 (-close_reset@-$resource_policy@PAXP6GXPAX@Z$1-CloseHandle@details@wil@@YGX0@ZU-$integral_constan.c)
 */

void *__thiscall wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_Windows::Services::TargetedContent::TargetedContentContainer_______::_2_::CompletionDelegate::RuntimeClassInitialize(
        _DWORD *this)
{
  void *LastErrorFailHr; // esi
  HANDLE Event; // ebx
  void *v4; // ecx
  wil::details *v6; // [esp+0h] [ebp-Ch]
  const char *v7; // [esp+4h] [ebp-8h]
  int v8; // [esp+8h] [ebp-4h]

  LastErrorFailHr = 0;
  Event = CreateEventExW(0, 0, 0, 0x1F0003u);
  if ( Event )
  {
    GetLastError();
    v4 = (void *)this[8];
    if ( v4 )
      wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>::close_reset(v4);
    this[8] = Event;
  }
  else
  {
    LastErrorFailHr = (void *)wil::details::GetLastErrorFailHr(v6);
  }
  if ( (int)LastErrorFailHr < 0 )
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\winrt.h",
      LastErrorFailHr,
      (unsigned int)v6,
      v7,
      v8);
  return LastErrorFailHr;
}
