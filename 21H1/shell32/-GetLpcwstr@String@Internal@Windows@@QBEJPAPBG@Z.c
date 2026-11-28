/*
 * XREFs of ?GetLpcwstr@String@Internal@Windows@@QBEJPAPBG@Z @ 0x69ACAD34
 * Callers:
 *     ?put_FallbackUri@CLauncherOptions@@UAGJPAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x69ACF8B0 (-put_FallbackUri@CLauncherOptions@@UAGJPAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall Windows::Internal::String::GetLpcwstr(HSTRING *this, const unsigned __int16 **a2)
{
  BOOL hasEmbedNull; // [esp+8h] [ebp-8h] BYREF

  hasEmbedNull = 0;
  WindowsStringHasEmbeddedNull(*this, &hasEmbedNull);
  if ( hasEmbedNull )
  {
    *a2 = 0;
    return -2147024809;
  }
  else
  {
    *a2 = WindowsGetStringRawBuffer(*this, 0);
    return 0;
  }
}
