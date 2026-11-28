/*
 * XREFs of sub_180286AF0 @ 0x180286AF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800030AC @ 0x1800030AC (sub_1800030AC.c)
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_18007BE88 @ 0x18007BE88 (sub_18007BE88.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     ShellExecuteExW @ 0x1800AA8C0 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180201C20 @ 0x180201C20 (sub_180201C20.c)
 *     sub_18027DBA0 @ 0x18027DBA0 (sub_18027DBA0.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_180286AF0(IUnknown *punk, __int64 a2)
{
  int v4; // esi
  int v5; // r8d
  IUnknown *v6; // rbx
  ULONG (__stdcall *Release)(IUnknown *); // rdi
  signed int LastError; // eax
  LPITEMIDLIST v9; // rcx
  int v11; // [rsp+30h] [rbp-89h]
  IUnknown *v12; // [rsp+40h] [rbp-79h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+50h] [rbp-69h] BYREF
  IUnknown *punka; // [rsp+C0h] [rbp+7h] BYREF
  HINSTANCE v15; // [rsp+C8h] [rbp+Fh] BYREF
  LPITEMIDLIST ppidl; // [rsp+D0h] [rbp+17h] BYREF
  _WORD *v17; // [rsp+D8h] [rbp+1Fh] BYREF
  __int64 v18; // [rsp+E0h] [rbp+27h]
  __int64 v19; // [rsp+E8h] [rbp+2Fh]

  v12 = punk;
  v4 = -2147467259;
  if ( a2 )
  {
    punka = 0LL;
    sub_18001757C((__int64 *)&punka);
    v4 = sub_1800030AC(a2, 0LL, (__int64)&stru_18061F1E8, &punka);
    v11 = 1;
    sub_18007BE88(12387, 0, v5, 2, (__int64)punka, punk, v11);
    if ( v4 >= 0 )
    {
      ppidl = 0LL;
      v4 = SHGetIDListFromObject(punka, &ppidl);
      if ( v4 >= 0 )
      {
        pExecInfo.cbSize = 112;
        memset(&pExecInfo.fMask, 0, 0x6CuLL);
        pExecInfo.lpIDList = ppidl;
        pExecInfo.nShow = 1;
        pExecInfo.lpClass = L"Unknown";
        pExecInfo.lpVerb = L"OpenWithSetDefaultOn";
        pExecInfo.fMask = 8388621;
        sub_180201C20(punk, &pExecInfo.hwnd);
        v15 = 0LL;
        v17 = 0LL;
        v18 = 0LL;
        v19 = 0LL;
        v6 = punka;
        Release = punka->lpVtbl[5].Release;
        sub_180055200((__int64)&v17);
        v18 = -1LL;
        v19 = -1LL;
        if ( ((int (__fastcall *)(IUnknown *, __int128 *, _WORD **))Release)(v6, &xmmword_180620FD8, &v17) >= 0
          && *v17 == 46 )
        {
          sub_18001757C((__int64 *)&v15);
          v4 = sub_18027DBA0(&v15, (__int64 *)&v17, &v12);
          if ( v4 >= 0 )
          {
            pExecInfo.fMask |= 0x8000000u;
            pExecInfo.hInstApp = v15;
          }
        }
        if ( !ShellExecuteExW(&pExecInfo) )
        {
          LastError = GetLastError();
          v4 = LastError;
          if ( LastError > 0 )
            v4 = (unsigned __int16)LastError | 0x80070000;
        }
        sub_180055200((__int64)&v17);
        sub_18001757C((__int64 *)&v15);
      }
      v9 = ppidl;
      ppidl = 0LL;
      CoTaskMemFree(v9);
    }
    sub_18001757C((__int64 *)&punka);
  }
  return (unsigned int)v4;
}
