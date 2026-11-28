/*
 * XREFs of sub_1800E1A58 @ 0x1800E1A58
 * Callers:
 *     sub_1800E1D8C @ 0x1800E1D8C (sub_1800E1D8C.c)
 * Callees:
 *     sub_1800E2400 @ 0x1800E2400 (sub_1800E2400.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180153BD0 (_alloca_probe.c)
 */

void __fastcall sub_1800E1A58(__int64 a1, __int64 a2)
{
  HDC v4; // rbx
  HWND v5; // rcx
  __int16 WindowLongW; // ax
  UINT TextAlign; // r14d
  int v8; // r15d
  void *v9; // rdx
  unsigned __int8 v10; // si
  COLORREF v11; // edx
  COLORREF v12; // edx
  int v13; // eax
  __int64 c; // rsi
  int v15; // ebp
  int v16; // edi
  DWORD Layout; // eax
  COLORREF SysColor; // eax
  tagSIZE sz; // [rsp+40h] [rbp-10A8h] BYREF
  RECT rect; // [rsp+48h] [rbp-10A0h] BYREF
  WCHAR pszStr1[4]; // [rsp+58h] [rbp-1090h] BYREF
  WCHAR String[2088]; // [rsp+60h] [rbp-1088h] BYREF

  if ( *(_DWORD *)(a2 + 8) != -1 )
  {
    v4 = *(HDC *)(a2 + 32);
    v5 = *(HWND *)(a2 + 24);
    rect = *(RECT *)(a2 + 40);
    WindowLongW = GetWindowLongW(v5, -20);
    TextAlign = 0;
    v8 = WindowLongW & 0x2000;
    if ( (WindowLongW & 0x2000) != 0 )
    {
      TextAlign = GetTextAlign(v4);
      SetTextAlign(v4, TextAlign | 0x100);
    }
    v9 = *(void **)(a1 + 1144);
    if ( v9 )
      SelectObject(v4, v9);
    v10 = *(_BYTE *)(a2 + 16) & 1;
    if ( *(_BYTE *)(a1 + 1393) )
    {
      if ( v10 )
        v11 = *(_DWORD *)(a1 + 1400);
      else
        v11 = *(_DWORD *)(a1 + 1396);
      SetBkColor(v4, v11);
      if ( v10 )
        v12 = *(_DWORD *)(a1 + 1408);
      else
        v12 = *(_DWORD *)(a1 + 1404);
    }
    else
    {
      SysColor = GetSysColor(8 * v10 + 5);
      SetBkColor(v4, SysColor);
      v12 = GetSysColor(v10 != 0 ? 14 : 8);
    }
    SetTextColor(v4, v12);
    sub_1800E2400(a1, *(_DWORD *)(a2 + 8), (unsigned int)String, 2084, 1);
    v13 = lstrlenW(String);
    c = v13;
    GetTextExtentPointW(v4, String, v13, &sz);
    v15 = (rect.top + rect.bottom) / 2 - sz.cy / 2;
    if ( (int)c > 4 && !StrCmpNICW(&pszStr1[c], L".url", 4) )
      LODWORD(c) = c - 4;
    v16 = 5;
    if ( (_DWORD)c )
    {
      Layout = GetLayout(v4);
      if ( Layout != -1 && (Layout & 1) != 0 )
        v16 = 4;
    }
    ExtTextOutW(v4, v16, v15, 6u, &rect, String, c, 0LL);
    if ( v8 )
      SetTextAlign(v4, TextAlign);
  }
}
