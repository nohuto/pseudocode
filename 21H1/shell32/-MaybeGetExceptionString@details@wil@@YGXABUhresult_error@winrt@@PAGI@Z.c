/*
 * XREFs of ?MaybeGetExceptionString@details@wil@@YGXABUhresult_error@winrt@@PAGI@Z @ 0x69981C25
 * Callers:
 *     ?ResultFromCaughtException_CppWinRt@details@wil@@YGJPAGIPA_N@Z @ 0x69981F10 (-ResultFromCaughtException_CppWinRt@details@wil@@YGJPAGIPA_N@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WindowsGetStringRawBuffer@8 @ 0x6997D09B (_WindowsGetStringRawBuffer@8.c)
 *     _WINRT_WindowsDeleteString@4 @ 0x6997D1EA (_WINRT_WindowsDeleteString@4.c)
 *     ?message@hresult_error@winrt@@QBE?AUhstring@2@XZ @ 0x6998221A (-message@hresult_error@winrt@@QBE-AUhstring@2@XZ.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

void __userpurge wil::details::MaybeGetExceptionString(
        unsigned __int16 *a1@<edx>,
        va_list a2@<edi>,
        wil::details *this,
        const struct winrt::hresult_error *a4,
        unsigned __int16 *a5,
        unsigned int a6)
{
  HSTRING *v7; // eax
  PCWSTR StringRawBuffer; // eax
  HSTRING string[4]; // [esp+10h] [ebp-10h] BYREF

  if ( a1 )
  {
    v7 = (HSTRING *)winrt::hresult_error::message(string);
    string[3] = 0;
    StringRawBuffer = WindowsGetStringRawBuffer(*v7, 0);
    StringCchPrintfW(a2, a1, (signed int)this, L"winrt::hresult_error: %ls", StringRawBuffer);
    if ( string[0] )
      WINRT_WindowsDeleteString(string[0]);
  }
}
