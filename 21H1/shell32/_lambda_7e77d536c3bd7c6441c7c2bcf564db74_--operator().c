/*
 * XREFs of _lambda_7e77d536c3bd7c6441c7c2bcf564db74_::operator() @ 0x69992B08
 * Callers:
 *     wistd::__function::__func__lambda_7e77d536c3bd7c6441c7c2bcf564db74__long___stdcall(unsigned_short___unsigned_int_unsigned_int__)_::operator() @ 0x69992B80 (wistd--__function--__func__lambda_7e77d536c3bd7c6441c7c2bcf564db74__long___stdcall(unsigned_shor.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x69A1E2A7 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 */

int __fastcall lambda_7e77d536c3bd7c6441c7c2bcf564db74_::operator()(
        HANDLE **lpExeName,
        int a2,
        uintptr_t StackCookie,
        _DWORD *a4)
{
  void *v5; // [esp+0h] [ebp-Ch]
  DWORD dwSize[2]; // [esp+4h] [ebp-8h] BYREF

  dwSize[0] = HIDWORD(StackCookie);
  if ( !QueryFullProcessImageNameW(**lpExeName, (DWORD)*lpExeName[1], (LPWSTR)StackCookie, dwSize)
    && GetLastError() != 122 )
  {
    return wil::details::in1diag3::Return_GetLastError(
             (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
             v5,
             dwSize[0],
             (const char *)dwSize[1]);
  }
  *a4 = dwSize[0] + 1;
  return 0;
}
