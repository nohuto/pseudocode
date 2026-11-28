/*
 * XREFs of winrt::Windows::Foundation::AsyncOperationCompletedHandler_bool_::AsyncOperationCompletedHandler_bool___lambda_4acc7e8f047b33f002820ba0b5593fb5___ @ 0x699899FC
 * Callers:
 *     ??$wait_for_completed@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@YGXABU?$IAsyncOperation@_N@Foundation@Windows@1@I@Z @ 0x6998A245 (--$wait_for_completed@U-$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@YGXABU-$IAsyn.c)
 * Callees:
 *     ??2@YAPAXI@Z @ 0x699566B0 (--2@YAPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WINRT_CloseHandle@4 @ 0x6997CF87 (_WINRT_CloseHandle@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

_DWORD *__thiscall winrt::Windows::Foundation::AsyncOperationCompletedHandler_bool_::AsyncOperationCompletedHandler_bool___lambda_4acc7e8f047b33f002820ba0b5593fb5___(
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
    *v3 = &off_6980E258;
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
