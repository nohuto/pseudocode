/*
 * XREFs of sub_180356514 @ 0x180356514
 * Callers:
 *     sub_180356CB4 @ 0x180356CB4 (sub_180356CB4.c)
 * Callees:
 *     sub_180012FF4 @ 0x180012FF4 (sub_180012FF4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180352DE4 @ 0x180352DE4 (sub_180352DE4.c)
 *     sub_180355448 @ 0x180355448 (sub_180355448.c)
 *     sub_18035801C @ 0x18035801C (sub_18035801C.c)
 *     sub_180428E88 @ 0x180428E88 (sub_180428E88.c)
 */

__int64 __fastcall sub_180356514(char *a1, HWND a2)
{
  int v4; // ebx
  LRESULT v5; // rax
  _QWORD *v6; // rsi
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  a1[704] |= 2u;
  *((_QWORD *)a1 + 15) = a2;
  *((_QWORD *)a1 + 43) = a2;
  GetClientRect(a2, &Rect);
  v4 = sub_180352DE4((HWND *)a1, a2, &Rect.left);
  if ( v4 >= 0 )
  {
    sub_180428E88(a1, *((_QWORD *)a1 + 44));
    SetWindowTheme(*((HWND *)a1 + 44), *((LPCWSTR *)a1 + 22), *((LPCWSTR *)a1 + 23));
    v5 = sub_180012FF4((__int64)a1);
    SendMessageW(*((HWND *)a1 + 44), 0x30u, v5, 0LL);
    SendMessageW(*((HWND *)a1 + 44), 0x43Cu, 0LL, (LPARAM)(a1 + 392));
    v6 = a1 + 400;
    v4 = (***((__int64 (__fastcall ****)(_QWORD, void *, char *))a1 + 49))(
           *((_QWORD *)a1 + 49),
           &unk_18065DC68,
           a1 + 400);
    if ( v4 >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v6 + 144LL))(*v6, 0LL);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 160LL))(*v6);
      SendMessageW(*((HWND *)a1 + 44), 0x446u, 0LL, (LPARAM)(a1 + 408));
      v4 = sub_180355448((__int64)a1, *((IUnknown **)a1 + 46));
      SendMessageW(*((HWND *)a1 + 44), 0x445u, 0LL, 2883602LL);
      SendMessageW(*((HWND *)a1 + 44), 0x441u, 0LL, 0LL);
      sub_18035801C(a1);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 168LL))(*v6);
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v6 + 152LL))(*v6, 0LL);
    }
  }
  a1[704] &= ~2u;
  return (__int64)v4 >> 31;
}
