/*
 * XREFs of ?WalkComplete@CLibraryPropHandler@@UAGJJ@Z @ 0x69CA0310
 * Callers:
 *     ?_CalculateSize@CLibraryPropHandler@@AAEJXZ @ 0x69CA044F (-_CalculateSize@CLibraryPropHandler@@AAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CLibraryPropHandler::WalkComplete(CLibraryPropHandler *this, int a2)
{
  WCHAR pszBuf[50]; // [esp+4h] [ebp-68h] BYREF

  StrFormatByteSizeW(*((_QWORD *)this + 1), pszBuf, 0x32u);
  SetDlgItemTextW(*((HWND *)this + 1), 34661, pszBuf);
  return 0;
}
