/*
 * XREFs of winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::ApplicationModel::AppExtensions::AppExtension_::AsyncOperationCompletedHandler_winrt::Windows::ApplicationModel::AppExtensions::AppExtension___lambda_4ec24b48d8aaddf03e0abb3a6f022bcb___ @ 0x1801462A0
 * Callers:
 *     ??$wait_for_completed@U?$IAsyncOperation@UAppExtension@AppExtensions@ApplicationModel@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YAXAEBU?$IAsyncOperation@UAppExtension@AppExtensions@ApplicationModel@Windows@winrt@@@Foundation@Windows@1@I@Z @ 0x180147A7C (--$wait_for_completed@U-$IAsyncOperation@UAppExtension@AppExtensions@ApplicationModel@Windows@wi.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     WINRT_CloseHandle @ 0x180115443 (WINRT_CloseHandle.c)
 */

_QWORD *__fastcall winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::ApplicationModel::AppExtensions::AppExtension_::AsyncOperationCompletedHandler_winrt::Windows::ApplicationModel::AppExtensions::AppExtension___lambda_4ec24b48d8aaddf03e0abb3a6f022bcb___(
        _QWORD *a1,
        HANDLE *a2)
{
  _QWORD *v4; // rcx
  HANDLE v5; // rax

  v4 = operator new(0x18uLL);
  if ( v4 )
  {
    v5 = *a2;
    *a2 = 0LL;
    v4[1] = v5;
    *((_DWORD *)v4 + 4) = 1;
    *v4 = &off_1805CE0C8;
  }
  else
  {
    v4 = 0LL;
  }
  *a1 = v4;
  if ( *a2 )
  {
    WINRT_CloseHandle(*a2);
    *a2 = 0LL;
  }
  return a1;
}
