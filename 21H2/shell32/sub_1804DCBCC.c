/*
 * XREFs of sub_1804DCBCC @ 0x1804DCBCC
 * Callers:
 *     sub_1804DC3C0 @ 0x1804DC3C0 (sub_1804DC3C0.c)
 *     sub_1804DCB50 @ 0x1804DCB50 (sub_1804DCB50.c)
 * Callees:
 *     ShellExecuteExW @ 0x1800AA8C0 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1804DDDE8 @ 0x1804DDDE8 (sub_1804DDDE8.c)
 */

__int64 __fastcall sub_1804DCBCC(__int64 a1, __int64 a2, _DWORD *a3, int a4)
{
  int v8; // eax
  int v9; // r14d
  void *v10; // rdi
  const WCHAR *v11; // rcx
  unsigned int v12; // ebx
  LPVOID pv[2]; // [rsp+30h] [rbp-D0h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v15[132]; // [rsp+B0h] [rbp-50h] BYREF

  memset(v15, 0, 0x20CuLL);
  if ( *a3 != 3 )
    return 0LL;
  v8 = StrToIntW((PCWSTR)(a2 + 2LL * (unsigned int)a3[3]));
  pv[0] = 0LL;
  v9 = v8;
  v10 = (void *)sub_1804DDDE8(a2, a3, v15, pv);
  if ( v10 )
  {
    memset(&pExecInfo, 0, sizeof(pExecInfo));
    pExecInfo.cbSize = 112;
    pExecInfo.nShow = v9;
    v11 = L"explore";
    pExecInfo.fMask = 1048613;
    if ( !a4 )
      v11 = L"open";
    pExecInfo.lpIDList = v10;
    pExecInfo.dwHotKey = 0;
    pExecInfo.hIcon = 0LL;
    pExecInfo.lpVerb = v11;
    pExecInfo.lpClass = L"folder";
    v12 = ShellExecuteExW(&pExecInfo);
    CoTaskMemFree(v10);
  }
  else
  {
    if ( v15[0] )
      ShellMessageBoxWrapW(hInstance, 0LL, LOWORD(v15[0]));
    v12 = 0;
  }
  if ( v12 )
    CoTaskMemFree(pv[0]);
  return v12;
}
