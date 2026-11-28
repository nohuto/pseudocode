/*
 * XREFs of sub_180562180 @ 0x180562180
 * Callers:
 *     sub_180565200 @ 0x180565200 (sub_180565200.c)
 * Callees:
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     sub_180104744 @ 0x180104744 (sub_180104744.c)
 *     SHELL32_757 @ 0x180107810 (SHELL32_757.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180537C18 @ 0x180537C18 (sub_180537C18.c)
 */

__int64 __fastcall sub_180562180(_QWORD *a1, int a2, int a3)
{
  int v4; // edx
  int v5; // edx
  INT_PTR v6; // rdi
  HWND v7; // rax
  HWND DlgItem; // rax

  v4 = a2 - 2;
  if ( !v4 )
  {
    SHRemoveDefaultDialogFont(*a1);
    SetWindowLongPtrW((HWND)*a1, 16, 0LL);
    return 0LL;
  }
  v5 = v4 - 270;
  if ( !v5 )
  {
    DlgItem = GetDlgItem((HWND)*a1, 1);
    EnableWindow(DlgItem, 0);
    SHSetDefaultDialogFont(*a1, 102LL);
    sub_180537C18((IShellFolder *)a1[2], (LPCITEMIDLIST)a1[3], (HWND)a1[1], 260, 0);
    return 1LL;
  }
  if ( v5 == 1 )
  {
    v6 = (unsigned __int16)a3;
    if ( (unsigned __int16)a3 == 1 )
    {
      GetDlgItemTextW((HWND)*a1, 102, (LPWSTR)a1 + 16, 260);
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD *, _DWORD, _QWORD))(*(_QWORD *)a1[2] + 96LL))(
             a1[2],
             *a1,
             a1[3],
             a1 + 4,
             0,
             0LL) < 0 )
      {
        SHELL32_757(a1[2], a1[3], 4097LL, (_WORD *)a1 + 16, 0x104u);
        SetWindowTextW((HWND)a1[1], (LPCWSTR)a1 + 16);
        SetFocus((HWND)a1[1]);
        v7 = GetDlgItem((HWND)*a1, 1);
        EnableWindow(v7, 0);
        return 0LL;
      }
      SHChangeNotify(0, 0x3000u, 0LL, 0LL);
    }
    else if ( (unsigned __int16)a3 != 2 )
    {
      if ( (unsigned __int16)a3 == 102 && HIWORD(a3) == 1024 )
        sub_180104744((HWND)*a1, 102);
      return 0LL;
    }
    EndDialog((HWND)*a1, v6);
  }
  return 0LL;
}
