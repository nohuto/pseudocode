/*
 * XREFs of sub_18041CC90 @ 0x18041CC90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180064F90 @ 0x180064F90 (sub_180064F90.c)
 *     ShellExecuteExW @ 0x1800AA8C0 (ShellExecuteExW.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1801DF678 @ 0x1801DF678 (sub_1801DF678.c)
 */

__int64 __fastcall sub_18041CC90(__int64 a1)
{
  IUnknown *v3; // rcx
  bool v4; // zf
  HMONITOR v5; // rax
  __int64 v6; // r9
  HWND phwnd; // [rsp+20h] [rbp-39h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-29h] BYREF
  _UNKNOWN *retaddr; // [rsp+B8h] [rbp+5Fh]

  if ( *(_QWORD *)(a1 + 136) )
  {
    memset(&pExecInfo, 0, sizeof(pExecInfo));
    v3 = *(IUnknown **)(a1 + 40);
    pExecInfo.cbSize = 112;
    sub_180064F90(v3, &phwnd);
    v4 = (*(_BYTE *)(a1 + 56) & 8) == 0;
    pExecInfo.hwnd = phwnd;
    pExecInfo.lpVerb = L"open";
    pExecInfo.lpFile = *(LPCWSTR *)(a1 + 136);
    pExecInfo.nShow = 1;
    pExecInfo.fMask = 256;
    if ( !v4 )
    {
      v5 = MonitorFromPoint(*(POINT *)(a1 + 64), 0);
      pExecInfo.fMask |= 0x200000u;
      pExecInfo.hIcon = v5;
    }
    if ( ShellExecuteExW(&pExecInfo) )
      return 0LL;
    else
      return sub_1801DF678((int)retaddr, 57, (int)"shell\\shell32\\launchsettingspagehandler.cpp", v6);
  }
  else
  {
    sub_1800D1940((int)retaddr, 40, (int)"shell\\shell32\\launchsettingspagehandler.cpp", -2147023728);
    return 2147943568LL;
  }
}
