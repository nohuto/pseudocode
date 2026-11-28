/*
 * XREFs of sub_18050DFE0 @ 0x18050DFE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18050DBC0 @ 0x18050DBC0 (sub_18050DBC0.c)
 *     sub_18050DEB4 @ 0x18050DEB4 (sub_18050DEB4.c)
 *     sub_18050E430 @ 0x18050E430 (sub_18050E430.c)
 */

_BOOL8 __fastcall sub_18050DFE0(HWND hDlg, int a2, __int16 a3, __int64 a4)
{
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v9; // rbx
  __int64 v11; // rax
  __int64 v12; // rcx
  HWND Parent; // rax
  HWND v14; // rcx
  LRESULT v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-48h] BYREF
  tagPOINT Point; // [rsp+38h] [rbp-40h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(hDlg, 16);
  v9 = WindowLongPtrW;
  if ( a2 == 272 )
    return sub_18050DBC0(hDlg, a4);
  if ( !WindowLongPtrW )
    return 0LL;
  switch ( a2 )
  {
    case 2:
      v16 = *(_QWORD *)(WindowLongPtrW + 16);
      if ( v16 )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 32LL))(v16, 1LL);
        v17 = *(_QWORD *)(v9 + 16);
        *(_QWORD *)(v9 + 16) = 0LL;
        if ( v17 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      }
      LocalFree((HLOCAL)v9);
      SetWindowLongPtrW(hDlg, 16, 0LL);
      return 0LL;
    case 78:
      sub_18050DEB4(WindowLongPtrW, a4);
      return 1LL;
    case 123:
      if ( a4 != -1 )
      {
        v14 = *(HWND *)(WindowLongPtrW + 8);
        Point.x = (__int16)a4;
        Point.y = SWORD1(a4);
        ScreenToClient(v14, &Point);
        v15 = SendMessageW(*(HWND *)(v9 + 8), 0x1111u, 0LL, (LPARAM)&Point);
        if ( v15 )
          SendMessageW(*(HWND *)(v9 + 8), 0x110Bu, 9uLL, v15);
      }
      return 0LL;
    case 273:
      if ( a3 == 30121 )
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(WindowLongPtrW + 16) + 32LL))(*(_QWORD *)(WindowLongPtrW + 16));
        Parent = GetParent(hDlg);
        SendMessageW(Parent, 0x468u, (WPARAM)hDlg, 0LL);
        goto LABEL_21;
      }
      if ( a3 != 30122 )
      {
        if ( a3 != 30123 || (unsigned int)ShellMessageBoxWrapW(hInstance, hDlg, 30276LL) != 6 )
          return 0LL;
        v11 = *(_QWORD *)(v9 + 24);
        v12 = *(_QWORD *)(v11 + 40);
        if ( !v12 )
          goto LABEL_15;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 160LL))(v12);
LABEL_14:
        v11 = *(_QWORD *)(v9 + 24);
LABEL_15:
        *(_DWORD *)(v11 + 36) = 1;
LABEL_21:
        *(_DWORD *)(v9 + 32) = 1;
        return 0LL;
      }
      if ( (unsigned int)ShellMessageBoxWrapW(hInstance, hDlg, 30277LL) == 6 )
      {
        if ( CoCreateInstance(&stru_180637B40, 0LL, 1u, &stru_180635EF0, &ppv) >= 0 )
        {
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 40LL))(ppv);
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        sub_18050E430(*(_QWORD *)(v9 + 24));
        goto LABEL_14;
      }
      break;
  }
  return 0LL;
}
