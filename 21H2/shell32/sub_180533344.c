/*
 * XREFs of sub_180533344 @ 0x180533344
 * Callers:
 *     sub_180533220 @ 0x180533220 (sub_180533220.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     ShellExecuteExW @ 0x1800AA8C0 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_180533344(__int64 a1)
{
  HRESULT StringW; // ebx
  DWORD pcchOut[4]; // [rsp+30h] [rbp-D0h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszOut[264]; // [rsp+B0h] [rbp-50h] BYREF
  char v7[528]; // [rsp+2C0h] [rbp+1C0h] BYREF

  pcchOut[0] = 260;
  StringW = AssocQueryStringW(0, ASSOCSTR_EXECUTABLE, L"http", L"open", pszOut, pcchOut);
  if ( StringW >= 0 )
  {
    sub_180093F10(v7, 260LL, (const char *)L"\"? %s\"", a1);
    memset(&pExecInfo, 0, sizeof(pExecInfo));
    pExecInfo.cbSize = 112;
    pExecInfo.lpFile = pszOut;
    pExecInfo.nShow = 1;
    pExecInfo.lpParameters = (LPCWSTR)v7;
    if ( !ShellExecuteExW(&pExecInfo) )
      return (unsigned int)-2147467259;
  }
  return (unsigned int)StringW;
}
