/*
 * XREFs of sub_18022A55C @ 0x18022A55C
 * Callers:
 *     sub_18022CF30 @ 0x18022CF30 (sub_18022CF30.c)
 * Callees:
 *     sub_180074B58 @ 0x180074B58 (sub_180074B58.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18022989C @ 0x18022989C (sub_18022989C.c)
 *     sub_18022BCE8 @ 0x18022BCE8 (sub_18022BCE8.c)
 *     sub_18022BDC4 @ 0x18022BDC4 (sub_18022BDC4.c)
 *     sub_18022C120 @ 0x18022C120 (sub_18022C120.c)
 *     sub_18022C59C @ 0x18022C59C (sub_18022C59C.c)
 */

__int64 __fastcall sub_18022A55C(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  unsigned int v8; // edi
  HWND v9; // rax
  int v10; // esi
  HWND v11; // rax
  HWND v12; // rax
  int (__fastcall ***v13)(_QWORD, void *, __int64 *); // rcx
  HWND DlgItem; // rax
  __int64 v16; // [rsp+40h] [rbp-48h] BYREF
  WCHAR String[4]; // [rsp+48h] [rbp-40h] BYREF

  v8 = 1;
  switch ( a2 )
  {
    case 2u:
      if ( (*(_BYTE *)(a1 + 88) & 0x20) == 0 )
      {
        DlgItem = GetDlgItem(*(HWND *)(a1 + 48), 260);
        sub_180074B58((__int64)DlgItem, (__int64)sub_18022CFD0, 20LL);
      }
      sub_18022BCE8(a1);
      return v8;
    case 0x15u:
    case 0x1Au:
    case 0x4Eu:
LABEL_27:
      v13 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 64);
      if ( v13 && (**v13)(v13, &unk_180621718, &v16) >= 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD, __int64, __int64, WCHAR *))(*(_QWORD *)v16 + 24LL))(
          v16,
          *(_QWORD *)(a1 + 48),
          a2,
          a3,
          a4,
          String);
        SetWindowLongPtrW(*(HWND *)(a1 + 48), 0, *(LONG_PTR *)String);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
      return v8;
    case 0x110u:
      sub_18022BDC4((IUnknown *)a1);
      return v8;
  }
  if ( a2 != 273 )
  {
    if ( a2 != 785 )
      return 0;
    goto LABEL_27;
  }
  switch ( (unsigned __int16)a3 )
  {
    case 1u:
      return EndDialog(*(HWND *)(a1 + 48), 1LL);
    case 2u:
      *(_DWORD *)(a1 + 168) = -2147467260;
      return EndDialog(*(HWND *)(a1 + 48), 1LL);
    case 0x103u:
      sub_18022989C(a1);
      return v8;
    case 0x104u:
      goto LABEL_16;
    case 0x108u:
      sub_18022C59C(a1);
      return v8;
    case 0x109u:
      sub_18022C120(a1);
LABEL_16:
      if ( (*(_BYTE *)(a1 + 88) & 0x20) == 0 && WORD1(a3) == 768 )
      {
        v9 = GetDlgItem(*(HWND *)(a1 + 48), 260);
        v10 = GetWindowTextW(v9, String, 2) > 0;
        if ( v10 != *(_DWORD *)(a1 + 172) )
        {
          v11 = GetDlgItem(*(HWND *)(a1 + 48), 259);
          EnableWindow(v11, v10);
          if ( v10 )
          {
            SendMessageW(*(HWND *)(a1 + 48), 0x401u, 0x103uLL, 0LL);
            v12 = GetDlgItem(*(HWND *)(a1 + 48), 1);
            SendMessageW(v12, 0xF4u, 0LL, 1LL);
          }
          *(_DWORD *)(a1 + 172) = v10;
        }
      }
      break;
  }
  return v8;
}
