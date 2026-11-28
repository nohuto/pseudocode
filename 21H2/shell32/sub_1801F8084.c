/*
 * XREFs of sub_1801F8084 @ 0x1801F8084
 * Callers:
 *     sub_1801FC890 @ 0x1801FC890 (sub_1801FC890.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801ED0B0 @ 0x1801ED0B0 (sub_1801ED0B0.c)
 *     sub_1801F1C18 @ 0x1801F1C18 (sub_1801F1C18.c)
 *     sub_1801F9BC8 @ 0x1801F9BC8 (sub_1801F9BC8.c)
 */

__int64 __fastcall sub_1801F8084(__int64 a1, HWND a2, int a3, __int64 a4, __int64 a5)
{
  WPARAM v5; // rbx
  WPARAM v8; // rdi
  int v9; // eax
  HWND DlgItem; // rax
  HWND v11; // rax
  int (__fastcall ***v12)(_QWORD, void *, __int64 *); // rcx
  LPARAM v13; // rbx
  HWND v14; // rax
  int (__fastcall ***v15)(_QWORD, void *, __int64 *); // rcx
  LPARAM v16; // rbx
  HWND Parent; // rax
  __int64 v19; // [rsp+30h] [rbp-20h] BYREF
  LPARAM lParam; // [rsp+38h] [rbp-18h] BYREF

  v5 = 0LL;
  v8 = 0LL;
  if ( a3 == 78 )
  {
    v9 = *(_DWORD *)(a5 + 16);
    switch ( v9 )
    {
      case -207:
        v8 = 1LL;
        if ( IsDlgButtonChecked(a2, 14675) == 1 && (int)sub_1801F1C18(&v19) >= 0 )
        {
          if ( (int)sub_1801ED0B0(a1 + 24, v19) >= 0 )
            sub_1801F9BC8(a1);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        }
        v15 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 8);
        if ( v15 && (**v15)(v15, &unk_180632908, &v19) >= 0 )
        {
          if ( (*(int (__fastcall **)(__int64, LPARAM *))(*(_QWORD *)v19 + 32LL))(v19, &lParam) >= 0 )
          {
            v16 = lParam;
            Parent = GetParent(a2);
            SendMessageW(Parent, 0x465u, 0xFFFFFFFFFFFFFFFFuLL, v16);
            SetWindowLongPtrW(a2, 0, -1LL);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        }
        break;
      case -206:
        v12 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 8);
        if ( v12 && (**v12)(v12, &unk_180632908, &v19) >= 0 )
        {
          if ( (*(int (__fastcall **)(__int64, LPARAM *))(*(_QWORD *)v19 + 24LL))(v19, &lParam) >= 0 )
          {
            v13 = lParam;
            v14 = GetParent(a2);
            SendMessageW(v14, 0x465u, 0xFFFFFFFFFFFFFFFFuLL, v13);
            SetWindowLongPtrW(a2, 0, -1LL);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        }
        return 1LL;
      case -201:
        v8 = 0LL;
        *(_DWORD *)(a1 + 80) = IsDlgButtonChecked(a2, 14675) == 1;
        return v8;
      case -200:
        PostMessageW(*(HWND *)a5, 0x470u, 0LL, 3LL);
        LOBYTE(v8) = *(_DWORD *)(a1 + 80) != 0;
        DlgItem = GetDlgItem(a2, 14675);
        SendMessageW(DlgItem, 0xF1u, v8, 0LL);
        LOBYTE(v5) = *(_DWORD *)(a1 + 80) == 0;
        v11 = GetDlgItem(a2, 14676);
        SendMessageW(v11, 0xF1u, v5, 0LL);
        return 1LL;
    }
  }
  return v8;
}
