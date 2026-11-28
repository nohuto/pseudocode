/*
 * XREFs of ?MaybeGetExceptionString@details@wil@@YAXAEBUhresult_error@winrt@@PEAG_K@Z @ 0x1801DBFBC
 * Callers:
 *     _wil::details::ResultFromCaughtException_CppWinRt_::_1_::catch$1 @ 0x1801DC803 (_wil--details--ResultFromCaughtException_CppWinRt_--_1_--catch$1.c)
 *     _wil::details::ResultFromCaughtException_CppWinRt_::_1_::catch$7 @ 0x1801DC986 (_wil--details--ResultFromCaughtException_CppWinRt_--_1_--catch$7.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180083430 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     WINRT_WindowsGetStringRawBuffer @ 0x18011573F (WINRT_WindowsGetStringRawBuffer.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1801DD39C (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?message@hresult_error@winrt@@QEBA?AUhstring@2@XZ @ 0x1801DD4A4 (-message@hresult_error@winrt@@QEBA-AUhstring@2@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::MaybeGetExceptionString(
        wil::details *this,
        const struct winrt::hresult_error *a2,
        unsigned __int16 *a3)
{
  HSTRING *v5; // rax
  PCWSTR StringRawBuffer; // rax
  char v7; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 )
  {
    v5 = (HSTRING *)winrt::hresult_error::message(this, &v7);
    StringRawBuffer = WINRT_WindowsGetStringRawBuffer(*v5, 0LL);
    StringCchPrintfW((unsigned __int16 *)a2, (__int64)a3, L"winrt::hresult_error: %ls", StringRawBuffer);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v7);
  }
}
