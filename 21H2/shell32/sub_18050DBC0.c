/*
 * XREFs of sub_18050DBC0 @ 0x18050DBC0
 * Callers:
 *     sub_18050DFE0 @ 0x18050DFE0 (sub_18050DFE0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     sub_1800F319C @ 0x1800F319C (sub_1800F319C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802D8904 @ 0x1802D8904 (sub_1802D8904.c)
 *     sub_18050E2D0 @ 0x18050E2D0 (sub_18050E2D0.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall sub_18050DBC0(HWND hDlg, __int64 a2)
{
  char *v4; // rdi
  __int64 v6; // rax
  __int64 v7; // rcx
  HWND v8; // rax
  int v9; // ebx
  HWND v10; // rax
  HWND v11; // rax
  HWND DlgItem; // rax
  _QWORD *v13; // rsi
  HRESULT Instance; // ebx
  __int64 v15; // rcx
  LRESULT v16; // rax
  void *ppv; // [rsp+30h] [rbp-30h] BYREF
  __int64 v18; // [rsp+38h] [rbp-28h] BYREF
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-20h] BYREF
  __int128 v20; // [rsp+48h] [rbp-18h] BYREF

  v4 = (char *)LocalAlloc(0x40u, 0x28uLL);
  if ( v4 )
  {
    sub_1802D8904();
    SetWindowLongPtrW(hDlg, 16, (LONG_PTR)v4);
    v6 = *(_QWORD *)(a2 + 48);
    *((_QWORD *)v4 + 3) = v6;
    v7 = *(_QWORD *)(v6 + 40);
    if ( v7 )
    {
      pidl = 0LL;
      if ( (*(int (__fastcall **)(__int64, LPCITEMIDLIST *))(*(_QWORD *)v7 + 112LL))(v7, &pidl) >= 0 )
      {
        v18 = 0LL;
        if ( SHCreateItemFromIDList(pidl, &riid, &ppv) < 0
          || (v9 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, void *, __int64 *))(*(_QWORD *)ppv + 24LL))(
                     ppv,
                     0LL,
                     &unk_18061F3F0,
                     &unk_180620D28,
                     &v18),
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv),
              v9 < 0) )
        {
          if ( (int)sub_1800F319C(pidl, &v20) < 0 )
          {
            DlgItem = GetDlgItem(hDlg, 30123);
            EnableWindow(DlgItem, 0);
          }
        }
        else
        {
          v10 = GetDlgItem(hDlg, 30123);
          EnableWindow(v10, 0);
          v11 = GetDlgItem(hDlg, 30122);
          EnableWindow(v11, 0);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
        }
        CoTaskMemFree((LPVOID)pidl);
      }
    }
    else
    {
      v8 = GetDlgItem(hDlg, 30123);
      EnableWindow(v8, 0);
    }
    *(_QWORD *)v4 = hDlg;
    *((_QWORD *)v4 + 1) = GetDlgItem(hDlg, 30120);
    v13 = v4 + 16;
    Instance = CoCreateInstance(&stru_180637C20, 0LL, 1u, &stru_180635DC8, (LPVOID *)v4 + 2);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, const char *, _QWORD))(*(_QWORD *)*v13 + 24LL))(
                   *v13,
                   *((_QWORD *)v4 + 1),
                   -2147483646LL,
                   "Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                   0LL);
      pidl = 0LL;
      if ( Instance >= 0 && (int)sub_18050E2D0(v15, &pidl) >= 0 )
        (*(void (__fastcall **)(_QWORD, LPCITEMIDLIST))(*(_QWORD *)*v13 + 56LL))(*v13, pidl);
      sub_1800056F0((__int64 *)&pidl);
    }
    v16 = SendMessageW(*((HWND *)v4 + 1), 0x110Au, 0LL, 0LL);
    SendMessageW(*((HWND *)v4 + 1), 0x1114u, 0LL, v16);
    return Instance >= 0;
  }
  else
  {
    EndDialog(hDlg, 0LL);
    return 0LL;
  }
}
