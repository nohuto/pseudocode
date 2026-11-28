/*
 * XREFs of sub_1803145B0 @ 0x1803145B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180012FF4 @ 0x180012FF4 (sub_180012FF4.c)
 *     sub_18006A938 @ 0x18006A938 (sub_18006A938.c)
 *     sub_180076184 @ 0x180076184 (sub_180076184.c)
 *     sub_180076EC0 @ 0x180076EC0 (sub_180076EC0.c)
 *     sub_18031327C @ 0x18031327C (sub_18031327C.c)
 *     sub_180313AA0 @ 0x180313AA0 (sub_180313AA0.c)
 */

HWND __fastcall sub_1803145B0(char *a1, HWND hWnd, int *a3)
{
  HWND v3; // r14
  int v5; // r15d
  int v6; // ebp
  int v7; // esi
  HINSTANCE v8; // rdi
  int v9; // ebx
  __int16 WindowLongW; // ax
  HWND v11; // rax
  HWND *v12; // rdi
  LRESULT v13; // rax
  int v14; // ebx

  v3 = (HWND)*((_QWORD *)a1 + 14);
  v5 = a3[1];
  v6 = *a3;
  v7 = a3[3] - v5;
  v8 = hInstance;
  v9 = a3[2] - *a3;
  WindowLongW = GetWindowLongW(hWnd, -20);
  v11 = sub_180076EC0(WindowLongW & 0x2000, L"ComboBox", 0LL, 0x44200003u, v6, v5, v9, v7, v3, (HMENU)0x100, v8, a1);
  v12 = (HWND *)(a1 + 328);
  *((_QWORD *)a1 + 41) = v11;
  if ( v11 )
  {
    v13 = sub_180012FF4((__int64)a1);
    SendMessageW(*v12, 0x30u, v13, 0LL);
    if ( (int)sub_18031327C((HWND *)a1) < 0 )
      goto LABEL_10;
    v14 = sub_180313AA0((__int64)a1);
    if ( v14 < 0 )
      goto LABEL_10;
    ShowWindow(*v12, 5);
    if ( !(unsigned int)sub_180076184((__int64)*v12, (__int64)sub_180313E90, 256LL, (__int64)a1) )
      v14 = -2147467259;
    if ( v14 < 0 )
      goto LABEL_10;
    if ( !(unsigned int)sub_180076184(*((_QWORD *)a1 + 14), (__int64)sub_180313DF0, 256LL, (__int64)a1) )
      v14 = -2147467259;
    if ( v14 < 0 )
LABEL_10:
      sub_18006A938((HWND *)a1 + 41);
  }
  return *v12;
}
