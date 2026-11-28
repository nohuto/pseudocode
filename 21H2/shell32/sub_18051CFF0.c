/*
 * XREFs of sub_18051CFF0 @ 0x18051CFF0
 * Callers:
 *     sub_18051C6F4 @ 0x18051C6F4 (sub_18051C6F4.c)
 *     sub_18051DCD0 @ 0x18051DCD0 (sub_18051DCD0.c)
 * Callees:
 *     sub_1800311B0 @ 0x1800311B0 (sub_1800311B0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18051B1B0 @ 0x18051B1B0 (sub_18051B1B0.c)
 *     sub_18051B4C0 @ 0x18051B4C0 (sub_18051B4C0.c)
 *     sub_18051B5A0 @ 0x18051B5A0 (sub_18051B5A0.c)
 *     sub_18051B7C4 @ 0x18051B7C4 (sub_18051B7C4.c)
 *     sub_18051C360 @ 0x18051C360 (sub_18051C360.c)
 *     sub_18051C5FC @ 0x18051C5FC (sub_18051C5FC.c)
 *     sub_18051D830 @ 0x18051D830 (sub_18051D830.c)
 *     sub_18051E500 @ 0x18051E500 (sub_18051E500.c)
 *     sub_18051E540 @ 0x18051E540 (sub_18051E540.c)
 *     sub_18051E580 @ 0x18051E580 (sub_18051E580.c)
 *     sub_180520E0C @ 0x180520E0C (sub_180520E0C.c)
 */

__int64 __fastcall sub_18051CFF0(__int64 a1)
{
  HWND DlgItem; // rax
  __int64 v3; // rax
  BOOL v4; // ebx
  HWND v5; // rax
  __int64 v6; // rax
  BOOL v7; // ebx
  HWND v8; // rax
  HRESULT v9; // ebx
  __int64 v10; // rdx
  BOOL v11; // ebx
  HWND v12; // rax
  unsigned int v13; // ebx
  HWND v14; // rax
  HWND v15; // rax
  WPARAM v16; // rbx
  HWND v17; // rax
  __int64 v19; // [rsp+20h] [rbp-238h] BYREF
  int v20; // [rsp+28h] [rbp-230h] BYREF
  WCHAR Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  sub_18051E540(a1, 0LL);
  sub_18051E500(a1, 0LL);
  sub_18051E580(a1, 0LL);
  DlgItem = GetDlgItem(*(HWND *)(a1 + 424), 34663);
  EnableWindow(DlgItem, 0);
  v3 = *(_QWORD *)(a1 + 448);
  if ( !v3 )
    v3 = *(_QWORD *)(a1 + 456);
  v4 = v3 != 0;
  v5 = GetDlgItem(*(HWND *)(a1 + 424), 34666);
  EnableWindow(v5, v4);
  v6 = *(_QWORD *)(a1 + 448);
  if ( !v6 )
    v6 = *(_QWORD *)(a1 + 456);
  v7 = v6 == 0;
  v8 = GetDlgItem(*(HWND *)(a1 + 424), 34667);
  EnableWindow(v8, v7);
  sub_18051C360(a1);
  v9 = sub_18051B5A0(a1);
  if ( v9 >= 0 )
  {
    v9 = sub_18051D830(a1);
    if ( v9 >= 0 )
    {
      sub_18051B7C4(a1);
      if ( (unsigned int)sub_180520E0C(*(_QWORD *)(a1 + 328), v10) )
      {
        v11 = sub_1800311B0() == 0;
        v12 = GetDlgItem(*(HWND *)(a1 + 424), 34662);
        EnableWindow(v12, v11);
        v9 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 320) + 88LL))(*(_QWORD *)(a1 + 320), &v20);
        if ( v9 < 0 )
          return (unsigned int)v9;
        v13 = v20 & 1;
        v14 = GetDlgItem(*(HWND *)(a1 + 424), 34662);
        SendMessageW(v14, 0xF1u, v13, 0LL);
      }
      else
      {
        v15 = GetDlgItem(*(HWND *)(a1 + 424), 34662);
        EnableWindow(v15, 0);
      }
      v16 = (unsigned int)sub_18051C5FC(a1) != 0;
      v17 = GetDlgItem(*(HWND *)(a1 + 424), 34663);
      SendMessageW(v17, 0xF1u, v16, 0LL);
      v9 = (***(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 320))(
             *(_QWORD *)(a1 + 320),
             &unk_18062BC60,
             &v19);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v19 + 40LL))(v19, &v20);
        if ( v9 >= 0 )
        {
          if ( v20 )
          {
            if ( (unsigned int)(LoadStringW(hInstance, 0x875Cu, Buffer, 260) - 1) > 0x103 )
            {
              v9 = -2147024774;
            }
            else
            {
              v9 = 0;
              SetDlgItemTextW(*(HWND *)(a1 + 424), 34661, Buffer);
            }
          }
          else
          {
            sub_18051B1B0(a1);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      }
      sub_18051B4C0(a1);
    }
  }
  return (unsigned int)v9;
}
