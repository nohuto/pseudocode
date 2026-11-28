/*
 * XREFs of sub_1802201D8 @ 0x1802201D8
 * Callers:
 *     sub_180221048 @ 0x180221048 (sub_180221048.c)
 * Callees:
 *     sub_18005FC70 @ 0x18005FC70 (sub_18005FC70.c)
 *     ShellExecuteExW @ 0x1800AA8C0 (ShellExecuteExW.c)
 *     sub_1800CF728 @ 0x1800CF728 (sub_1800CF728.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180538A4C @ 0x180538A4C (sub_180538A4C.c)
 */

__int64 __fastcall sub_1802201D8(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-59h] BYREF
  _BYTE v7[56]; // [rsp+A0h] [rbp+17h] BYREF

  v2 = 0;
  if ( (unsigned int)sub_1800CF728(a1) )
  {
    sub_18005FC70(a1);
    if ( (int)sub_180538A4C(v5, v4, v7) >= 0 )
    {
      pExecInfo.hwnd = *(HWND *)(a1 + 624);
      pExecInfo.cbSize = 112;
      pExecInfo.lpVerb = L"properties";
      pExecInfo.lpParameters = (LPCWSTR)v7;
      pExecInfo.lpIDList = *(void **)(a1 + 720);
      pExecInfo.fMask = 1048588;
      pExecInfo.lpFile = 0LL;
      pExecInfo.lpDirectory = 0LL;
      pExecInfo.nShow = 1;
      pExecInfo.hInstApp = 0LL;
      memset(&pExecInfo.lpClass, 0, 20);
      *(_OWORD *)&pExecInfo.hIcon = 0LL;
      return ShellExecuteExW(&pExecInfo);
    }
    return v2;
  }
  else
  {
    ShellMessageBoxWrapW(hInstance, *(_QWORD *)(a1 + 624), 6474LL);
    return 0LL;
  }
}
