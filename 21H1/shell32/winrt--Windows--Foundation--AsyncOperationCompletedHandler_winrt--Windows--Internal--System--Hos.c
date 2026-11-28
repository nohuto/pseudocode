/*
 * XREFs of winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Internal::System::HostShellExecuteResult_::AsyncOperationCompletedHandler_winrt::Windows::Internal::System::HostShellExecuteResult___lambda_69a0d929bf3a90aaa8f9621905e5bca4___ @ 0x6998361B
 * Callers:
 *     ??$wait_for_completed@U?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YGXABU?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@Windows@1@I@Z @ 0x69983AFF (--$wait_for_completed@U-$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@.c)
 * Callees:
 *     ??2@YAPAXI@Z @ 0x699566B0 (--2@YAPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WINRT_CloseHandle@4 @ 0x6997CF87 (_WINRT_CloseHandle@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

_DWORD *__thiscall winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Internal::System::HostShellExecuteResult_::AsyncOperationCompletedHandler_winrt::Windows::Internal::System::HostShellExecuteResult___lambda_69a0d929bf3a90aaa8f9621905e5bca4___(
        _DWORD *this,
        HANDLE hObject)
{
  _DWORD *v3; // ecx
  HANDLE v4; // eax

  v3 = operator new(0xCu);
  if ( v3 )
  {
    v4 = hObject;
    hObject = 0;
    v3[1] = v4;
    v3[2] = 1;
    *v3 = &off_6980D7CC;
  }
  else
  {
    v3 = 0;
  }
  *this = v3;
  if ( hObject )
    WINRT_CloseHandle(hObject);
  return this;
}
