/*
 * XREFs of ?ConcatenateFileTime@@YGJABU_SYSTEMTIME@@AAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x103BD020
 * Callers:
 *     ?HashAssociation@@YGJPBG00ABU_SYSTEMTIME@@PAPAG@Z @ 0x103BD345 (-HashAssociation@@YGJPBG00ABU_SYSTEMTIME@@PAPAG@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBG@Z @ 0x101A9F2B (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBG@Z.c)
 */

void *__fastcall ConcatenateFileTime(SYSTEMTIME *lpSystemTime, void *a2)
{
  void *v4; // esi
  int v5; // edx
  void *v6; // [esp+0h] [ebp-38h]
  const char *v7; // [esp+4h] [ebp-34h]
  _FILETIME FileTime; // [esp+8h] [ebp-30h] BYREF
  unsigned __int16 v9[18]; // [esp+10h] [ebp-28h] BYREF
  int retaddr; // [esp+3Ch] [ebp+4h]

  if ( !SystemTimeToFileTime(lpSystemTime, &FileTime) )
    return (void *)wil::details::in1diag3::Return_GetLastError(
                     retaddr,
                     (wil::details::in1diag3 *)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
                     v6,
                     (unsigned int)v7,
                     (const char *)FileTime.dwLowDateTime);
  v4 = (void *)StringCchPrintfW(v9, 0x11u, L"%08x%08x", FileTime.dwHighDateTime, FileTime.dwLowDateTime);
  if ( (int)v4 < 0 )
  {
    v5 = 143;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
      v4,
      (unsigned int)v6,
      v7,
      FileTime.dwLowDateTime);
    return v4;
  }
  v4 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(a2, v9);
  if ( (int)v4 < 0 )
  {
    v5 = 144;
    goto LABEL_7;
  }
  return v4;
}
