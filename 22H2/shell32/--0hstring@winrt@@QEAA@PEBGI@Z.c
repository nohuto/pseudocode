/*
 * XREFs of ??0hstring@winrt@@QEAA@PEBGI@Z @ 0x1801DAD40
 * Callers:
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x180147FE0 (--0hstring@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     WINRT_WindowsCreateString @ 0x180115F27 (WINRT_WindowsCreateString.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x1801DD6C0 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

winrt::hstring *__fastcall winrt::hstring::hstring(winrt::hstring *this, const unsigned __int16 *a2, UINT32 a3)
{
  HRESULT v4; // eax
  winrt::hstring *result; // rax
  HSTRING string; // [rsp+20h] [rbp-18h] BYREF

  string = 0LL;
  v4 = WINRT_WindowsCreateString(a2, a3, &string);
  if ( v4 < 0 )
    winrt::throw_hresult((unsigned int)v4);
  result = this;
  *(_QWORD *)this = string;
  return result;
}
