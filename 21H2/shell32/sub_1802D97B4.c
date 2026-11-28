/*
 * XREFs of sub_1802D97B4 @ 0x1802D97B4
 * Callers:
 *     sub_1802D91C8 @ 0x1802D91C8 (sub_1802D91C8.c)
 *     sub_1802D9364 @ 0x1802D9364 (sub_1802D9364.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1802D8E5C @ 0x1802D8E5C (sub_1802D8E5C.c)
 */

UINT_PTR __fastcall sub_1802D97B4(__int64 a1)
{
  int v2; // eax
  bool v3; // zf
  HWND v4; // rdi
  LONG WindowLongW; // eax
  HWND v6; // rcx
  WPARAM v7; // r8
  int v8; // eax
  HWND v9; // rcx
  UINT_PTR result; // rax
  LPARAM v11[10]; // [rsp+20h] [rbp-79h] BYREF
  LPARAM lParam[12]; // [rsp+70h] [rbp-29h] BYREF
  tagRECT Rect; // [rsp+D0h] [rbp+37h] BYREF

  if ( !*(_QWORD *)(a1 + 80) )
    sub_1802D8E5C(a1);
  GetWindowRect(*(HWND *)(a1 + 72), &Rect);
  if ( (*(_BYTE *)(a1 + 8) & 4) != 0 )
  {
    LOWORD(v2) = Rect.top;
  }
  else if ( (*(_BYTE *)(a1 + 8) & 8) != 0 )
  {
    v2 = (Rect.bottom + Rect.top) / 2;
  }
  else
  {
    LOWORD(v2) = Rect.bottom;
  }
  SendMessageW(
    *(HWND *)(a1 + 80),
    0x412u,
    0LL,
    (unsigned __int16)((Rect.right + Rect.left) / 2) | ((unsigned __int16)v2 << 16));
  memset(v11, 0, 0x48uLL);
  v3 = (*(_BYTE *)(a1 + 96) & 0x70) == 0;
  LODWORD(v11[0]) = 72;
  v4 = *(HWND *)(a1 + 72);
  v11[1] = (LPARAM)v4;
  v11[2] = 1LL;
  if ( !v3 )
  {
    memset(&lParam[1], 0, 0x58uLL);
    lParam[0] = (LPARAM)v4;
    WindowLongW = GetWindowLongW(v4, -12);
    v6 = *(HWND *)(a1 + 56);
    v7 = WindowLongW;
    v8 = *(_DWORD *)(a1 + 96) & 0x70;
    lParam[1] = v7;
    HIDWORD(lParam[3]) = v8;
    LODWORD(lParam[2]) = 1;
    SendMessageW(v6, 0x4Eu, v7, (LPARAM)lParam);
    v9 = *(HWND *)(a1 + 80);
    v11[6] = lParam[8];
    SendMessageW(v9, 0x439u, 0LL, (LPARAM)v11);
    if ( lParam[7] || lParam[9] )
      SendMessageW(*(HWND *)(a1 + 80), 0x421u, lParam[9], lParam[7]);
  }
  SendMessageW(*(HWND *)(a1 + 80), 0x411u, 1uLL, (LPARAM)v11);
  if ( *(_QWORD *)(a1 + 88) )
    KillTimer(0LL, 0x1D8uLL);
  result = SetTimer(*(HWND *)(a1 + 72), 0x1D8uLL, *(_DWORD *)(a1 + 64), 0LL);
  *(_QWORD *)(a1 + 88) = result;
  return result;
}
