/*
 * XREFs of ?trim_hresult_message@impl@winrt@@YG?AUhstring@2@QBGI@Z @ 0x69982588
 * Callers:
 *     ?message@hresult_error@winrt@@QBE?AUhstring@2@XZ @ 0x6998221A (-message@hresult_error@winrt@@QBE-AUhstring@2@XZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WINRT_WindowsCreateString@12 @ 0x6997D360 (_WINRT_WindowsCreateString@12.c)
 *     ?check_hresult@winrt@@YGXUhresult@1@@Z @ 0x69982202 (-check_hresult@winrt@@YGXUhresult@1@@Z.c)
 */

HSTRING *__fastcall winrt::impl::trim_hresult_message(HSTRING *a1, HSTRING a2, UINT32 length)
{
  const WCHAR *v3; // eax
  UINT32 v5; // esi
  wint_t *v6; // edi
  HRESULT v7; // eax
  HSTRING *result; // eax
  HSTRING string; // [esp+10h] [ebp-14h] BYREF

  v3 = (const WCHAR *)a2;
  string = a2;
  v5 = length;
  v6 = (wint_t *)a2 + length - 1;
  if ( length )
  {
    do
    {
      if ( !_iswspace(*v6) )
        break;
      --v6;
      --v5;
    }
    while ( v5 );
    v3 = (const WCHAR *)string;
  }
  string = 0;
  v7 = WINRT_WindowsCreateString(v3, v5, &string);
  winrt::check_hresult(v7);
  result = a1;
  *a1 = string;
  return result;
}
