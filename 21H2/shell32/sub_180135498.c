/*
 * XREFs of sub_180135498 @ 0x180135498
 * Callers:
 *     sub_1803AA450 @ 0x1803AA450 (sub_1803AA450.c)
 *     sub_1804175BC @ 0x1804175BC (sub_1804175BC.c)
 *     sub_1804366E0 @ 0x1804366E0 (sub_1804366E0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180064F90 @ 0x180064F90 (sub_180064F90.c)
 *     ShellExecuteExW @ 0x1800AA8C0 (ShellExecuteExW.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180132674 @ 0x180132674 (sub_180132674.c)
 *     sub_1801326E4 @ 0x1801326E4 (sub_1801326E4.c)
 *     sub_180132C8C @ 0x180132C8C (sub_180132C8C.c)
 *     sub_180132E08 @ 0x180132E08 (sub_180132E08.c)
 *     sub_180132E48 @ 0x180132E48 (sub_180132E48.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801EA07C @ 0x1801EA07C (sub_1801EA07C.c)
 *     sub_1801EEFB8 @ 0x1801EEFB8 (sub_1801EEFB8.c)
 *     sub_18020EFC4 @ 0x18020EFC4 (sub_18020EFC4.c)
 *     sub_18020F56C @ 0x18020F56C (sub_18020F56C.c)
 *     SHELL32_265 @ 0x18028BD30 (SHELL32_265.c)
 *     sub_18028BD60 @ 0x18028BD60 (sub_18028BD60.c)
 *     sub_1802EE794 @ 0x1802EE794 (sub_1802EE794.c)
 *     sub_18045FF94 @ 0x18045FF94 (sub_18045FF94.c)
 *     sub_180460008 @ 0x180460008 (sub_180460008.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180135498(IUnknown *punk, LPCWCH lpString1, char a3, __int64 a4, char a5)
{
  HRESULT Instance; // ebx
  char v10; // al
  unsigned int v11; // eax
  void *v12; // rsi
  void *v13; // rdi
  HRESULT v14; // eax
  HWND phwnd[2]; // [rsp+40h] [rbp-C0h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID ppv[2]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v19[1040]; // [rsp+D0h] [rbp-30h] BYREF

  Instance = -2147024809;
  if ( !lpString1 )
    return (unsigned int)Instance;
  if ( !sub_180132E48(dword_180703BF0) || CompareStringOrdinal(lpString1, -1, L"Microsoft.System", -1, 1) != 2 )
  {
    if ( a3 )
    {
      ppv[0] = 0LL;
      Instance = CoCreateInstance(&stru_180625C80, 0LL, 0x17u, &stru_180623D18, ppv);
      if ( Instance >= 0 )
      {
        v12 = (void *)sub_18045FF94(lpString1);
        if ( v12 )
        {
          v13 = (void *)sub_180460008(lpString1);
          phwnd[0] = 0LL;
          if ( (**(int (__fastcall ***)(LPVOID, const IID *, HWND *))ppv[0])(ppv[0], &stru_180622B28, phwnd) >= 0 )
            (*(void (__fastcall **)(HWND))(*(_QWORD *)phwnd[0] + 48LL))(phwnd[0]);
          Instance = (*(__int64 (__fastcall **)(LPVOID, void *, void *, IUnknown *))(*(_QWORD *)ppv[0] + 24LL))(
                       ppv[0],
                       v12,
                       v13,
                       punk);
          CoTaskMemFree(v13);
          CoTaskMemFree(v12);
          if ( phwnd[0] )
            (*(void (__fastcall **)(HWND))(*(_QWORD *)phwnd[0] + 16LL))(phwnd[0]);
        }
        else
        {
          Instance = -2147467259;
        }
      }
      sub_1800056F0((__int64 *)ppv);
    }
    else
    {
      if ( !(unsigned int)SHExpandEnvironmentStringsW(lpString1, v19, 520LL) )
      {
        Instance = sub_1801EEFB8();
        if ( Instance < 0 )
          return (unsigned int)Instance;
      }
      if ( (unsigned int)sub_18020EFC4(v19) )
      {
        v14 = sub_18020F56C(v19);
      }
      else
      {
        sub_180064F90(punk, phwnd);
        if ( a5 )
          v14 = sub_18028BD60(punk, phwnd[0], v19, 0LL, 1);
        else
          v14 = SHELL32_265(phwnd[0], (unsigned int)v19, 0, 1, 0, 40);
      }
      Instance = v14;
    }
    goto LABEL_24;
  }
  v10 = sub_180132E08(dword_180703BF0);
  sub_180132C8C(dword_180703BF0, v10 != 0, 1u);
  LODWORD(ppv[0]) = 5;
  sub_180132674((char *)ppv);
  memset(&pExecInfo, 0, sizeof(pExecInfo));
  pExecInfo.cbSize = 112;
  pExecInfo.fMask = 1280;
  pExecInfo.nShow = 1;
  pExecInfo.lpVerb = L"open";
  pExecInfo.lpFile = L"ms-settings:about";
  pExecInfo.hwnd = 0LL;
  v11 = ShellExecuteExW(&pExecInfo);
  Instance = sub_1801EA07C(v11);
  if ( Instance < 0 )
  {
    LODWORD(ppv[0]) = sub_1800B4744();
    sub_1801326E4((int *)ppv);
LABEL_24:
    if ( Instance < 0 )
      return (unsigned int)Instance;
  }
  if ( a4 )
    sub_1802EE794(a4);
  return (unsigned int)Instance;
}
