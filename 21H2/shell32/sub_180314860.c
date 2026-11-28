/*
 * XREFs of sub_180314860 @ 0x180314860
 * Callers:
 *     <none>
 * Callees:
 *     sub_180012FF4 @ 0x180012FF4 (sub_180012FF4.c)
 *     sub_18006A938 @ 0x18006A938 (sub_18006A938.c)
 *     sub_180076184 @ 0x180076184 (sub_180076184.c)
 *     sub_180076EC0 @ 0x180076EC0 (sub_180076EC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803119F4 @ 0x1803119F4 (sub_1803119F4.c)
 *     sub_18031337C @ 0x18031337C (sub_18031337C.c)
 */

HWND __fastcall sub_180314860(__int64 a1, HWND hWnd, int *a3)
{
  int v3; // ebx
  __int16 WindowLongW; // ax
  DWORD v7; // ecx
  HWND v8; // rbx
  LRESULT v9; // rax
  LONG v10; // eax
  HWND v12; // [rsp+60h] [rbp-38h] BYREF
  LPARAM lParam; // [rsp+68h] [rbp-30h] BYREF
  unsigned __int16 v14; // [rsp+70h] [rbp-28h] BYREF

  v3 = *(_DWORD *)(a1 + 360);
  WindowLongW = GetWindowLongW(hWnd, -20);
  v7 = WindowLongW & 0x2000 | 0x200;
  if ( (*(_DWORD *)(a1 + 144) & 4) == 0 )
    v7 = WindowLongW & 0x2000;
  v12 = sub_180076EC0(
          v7,
          L"EDIT",
          0LL,
          v3 != 0 ? 1142952004 : 1140850880,
          *a3,
          a3[1],
          a3[2] - *a3,
          a3[3] - a3[1],
          *(HWND *)(a1 + 112),
          (HMENU)0x100,
          hInstance,
          (LPVOID)a1);
  v8 = v12;
  if ( v12 )
  {
    v9 = sub_180012FF4(a1);
    SendMessageW(v12, 0x30u, v9, 0LL);
    SendMessageW(v12, 0xD3u, 3uLL, 0LL);
    sub_18031337C(a1, v12);
    if ( (*(_BYTE *)(a1 + 144) & 8) != 0
      && (*(int (__fastcall **)(_QWORD, LPARAM *))(**(_QWORD **)(a1 + 88) + 56LL))(*(_QWORD *)(a1 + 88), &lParam) >= 0 )
    {
      SendMessageW(v12, 0x1501u, 0LL, lParam);
      CoTaskMemFree((LPVOID)lParam);
    }
    ShowWindow(v12, 5);
    if ( !(unsigned int)sub_180076184((__int64)v12, (__int64)sub_180313F90, 256LL, a1) )
    {
      sub_18006A938(&v12);
      v8 = v12;
    }
    if ( (*(int (__fastcall **)(_QWORD, unsigned __int16 *))(**(_QWORD **)(a1 + 88) + 40LL))(*(_QWORD *)(a1 + 88), &v14) >= 0
      && sub_1803119F4(v14) )
    {
      v10 = GetWindowLongW(v8, -16);
      SetWindowLongW(v8, -16, v10 | 0x2000);
    }
  }
  return v8;
}
