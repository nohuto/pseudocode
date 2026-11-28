/*
 * XREFs of ?WalkComplete@CLibraryPropHandler@@UEAAJJ@Z @ 0x180519C80
 * Callers:
 *     ?_CalculateSize@CLibraryPropHandler@@AEAAJXZ @ 0x180519E30 (-_CalculateSize@CLibraryPropHandler@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall CLibraryPropHandler::WalkComplete(CLibraryPropHandler *this)
{
  WCHAR pszBuf[56]; // [rsp+20h] [rbp-88h] BYREF

  StrFormatByteSizeW(*((_QWORD *)this + 2), pszBuf, 0x32u);
  SetDlgItemTextW(*((HWND *)this + 1), 34661, pszBuf);
  return 0LL;
}
