/*
 * XREFs of ?ConcatenateFileTime@@YGJABU_SYSTEMTIME@@AAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x699240A4
 * Callers:
 *     ?HashAssociation@@YGJPBG00ABU_SYSTEMTIME@@PAPAG@Z @ 0x699241E7 (-HashAssociation@@YGJPBG00ABU_SYSTEMTIME@@PAPAG@Z.c)
 * Callees:
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBG@Z @ 0x699242B0 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x69A1E2A7 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 */

void *__thiscall ConcatenateFileTime(SYSTEMTIME *lpSystemTime)
{
  void *v1; // esi
  void *v3; // [esp+0h] [ebp-38h]
  const char *v4; // [esp+4h] [ebp-34h]
  _FILETIME FileTime; // [esp+8h] [ebp-30h] BYREF
  unsigned __int16 v6[18]; // [esp+10h] [ebp-28h] BYREF

  if ( !SystemTimeToFileTime(lpSystemTime, &FileTime) )
    return (void *)wil::details::in1diag3::Return_GetLastError(
                     (wil::details::in1diag3 *)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
                     v3,
                     (unsigned int)v4,
                     (const char *)FileTime.dwLowDateTime);
  v1 = (void *)StringCchPrintfW(v6, 0x11u, L"%08x%08x", FileTime.dwHighDateTime, FileTime.dwLowDateTime);
  if ( (int)v1 < 0
    || (v1 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(v6),
        (int)v1 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
      v1,
      (unsigned int)v3,
      v4,
      FileTime.dwLowDateTime);
  }
  return v1;
}
