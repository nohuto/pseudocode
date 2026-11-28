/*
 * XREFs of sub_1800A8A10 @ 0x1800A8A10
 * Callers:
 *     sub_1800A8640 @ 0x1800A8640 (sub_1800A8640.c)
 * Callees:
 *     sub_1800A8B90 @ 0x1800A8B90 (sub_1800A8B90.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804D8E20 @ 0x1804D8E20 (sub_1804D8E20.c)
 *     sub_1804D90F4 @ 0x1804D90F4 (sub_1804D90F4.c)
 *     sub_18052EA5C @ 0x18052EA5C (sub_18052EA5C.c)
 */

COLORREF __fastcall sub_1800A8A10(HDC hdc, int *a2, void *a3)
{
  COLORREF result; // eax
  HGDIOBJ v7; // r14
  __int64 v8; // rdi
  __int64 v9; // r8
  int v10; // r15d
  COLORREF v11; // r12d
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  tagSIZE psizl; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Buffer[64]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR String[648]; // [rsp+D0h] [rbp-30h] BYREF

  if ( GetSystemMetrics(67) )
  {
    sub_1804D8E20(String);
    Buffer[0] = 0;
    LoadStringW(hInstance, 0x8141u, Buffer, 64);
    v7 = 0LL;
    if ( a3 )
      v7 = SelectObject(hdc, a3);
    v8 = -1LL;
    v9 = -1LL;
    do
      ++v9;
    while ( String[v9] );
    GetTextExtentPoint32W(hdc, String, v9, &psizl);
    v10 = SetBkMode(hdc, 1);
    v11 = SetTextColor(hdc, 0xFFFFFFu);
    v12 = -1LL;
    do
      ++v12;
    while ( String[v12] );
    sub_18052EA5C(hdc, (a2[2] + *a2 - psizl.cx) / 2, a2[1], 0, 0LL, String, v12);
    v13 = -1LL;
    do
      ++v13;
    while ( Buffer[v13] );
    GetTextExtentPoint32W(hdc, Buffer, v13, &psizl);
    v14 = -1LL;
    do
      ++v14;
    while ( Buffer[v14] );
    sub_18052EA5C(hdc, *a2, a2[1], 0, 0LL, Buffer, v14);
    v15 = -1LL;
    do
      ++v15;
    while ( Buffer[v15] );
    sub_18052EA5C(hdc, a2[2] - psizl.cx, a2[1], 0, 0LL, Buffer, v15);
    v16 = -1LL;
    do
      ++v16;
    while ( Buffer[v16] );
    sub_18052EA5C(hdc, a2[2] - psizl.cx, a2[3] - psizl.cy - 1, 0, 0LL, Buffer, v16);
    do
      ++v8;
    while ( Buffer[v8] );
    sub_18052EA5C(hdc, *a2, a2[3] - psizl.cy - 1, 0, 0LL, Buffer, v8);
    SetBkMode(hdc, v10);
    result = SetTextColor(hdc, v11);
    if ( v7 )
      return (unsigned int)SelectObject(hdc, v7);
  }
  else
  {
    if ( !GetSystemMetrics(4096) && !GetSystemMetrics(8193) )
      return sub_1800A8B90(hdc);
    result = sub_1804D90F4();
    if ( !(_BYTE)result )
      return sub_1800A8B90(hdc);
  }
  return result;
}
