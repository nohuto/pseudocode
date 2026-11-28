/*
 * XREFs of sub_180244B40 @ 0x180244B40
 * Callers:
 *     sub_180244A5C @ 0x180244A5C (sub_180244A5C.c)
 *     sub_1804C3EA0 @ 0x1804C3EA0 (sub_1804C3EA0.c)
 *     sub_1804C47F0 @ 0x1804C47F0 (sub_1804C47F0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180244B40(__int64 a1, const wchar_t *a2, const WCHAR *a3, HWND a4, HWND a5, int a6)
{
  LPCWSTR *v6; // rsi
  UINT v7; // r13d
  __int64 v8; // rdi
  unsigned int v13; // ebx
  LPARAM lParam[5]; // [rsp+28h] [rbp-200h] BYREF
  WCHAR Buffer[64]; // [rsp+50h] [rbp-1D8h] BYREF
  WCHAR v17[128]; // [rsp+D0h] [rbp-158h] BYREF

  v6 = (LPCWSTR *)off_1805F7180;
  v7 = 0;
  v8 = 0LL;
  v13 = 1;
  while ( StrCmpICW(*v6, a3) )
  {
    v8 = (unsigned int)(v8 + 1);
    v6 += 3;
    if ( (unsigned int)v8 >= 4 )
      goto LABEL_7;
  }
  v7 = (UINT)off_1805F7180[3 * v8 + 2];
  if ( off_1805F7180[3 * v8 + 1] )
    v13 = wcspbrk(a2, off_1805F7180[3 * v8 + 1]) == 0LL;
LABEL_7:
  if ( a4 )
    EnableWindow(a4, v13);
  if ( !v13 && (a6 || *(_DWORD *)(a1 + 832)) )
  {
    LoadStringW(hInstance, 0x7049u, Buffer, 64);
    LoadStringW(hInstance, v7, v17, 128);
    lParam[3] = 0LL;
    lParam[1] = (LPARAM)Buffer;
    lParam[2] = (LPARAM)v17;
    lParam[0] = 32LL;
    SetFocus(a5);
    SendMessageW(a5, 0x1503u, 0LL, (LPARAM)lParam);
  }
  *(_DWORD *)(a1 + 832) = v13;
  return v13;
}
