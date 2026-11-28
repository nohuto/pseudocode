/*
 * XREFs of sub_18040E79C @ 0x18040E79C
 * Callers:
 *     sub_180410C20 @ 0x180410C20 (sub_180410C20.c)
 * Callees:
 *     sub_180076EC0 @ 0x180076EC0 (sub_180076EC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803D7E24 @ 0x1803D7E24 (sub_1803D7E24.c)
 *     sub_18040B9B8 @ 0x18040B9B8 (sub_18040B9B8.c)
 */

__int64 __fastcall sub_18040E79C(__int64 a1, unsigned int a2, HWND a3, __int64 *a4, __int64 a5)
{
  HWND v5; // r15
  int bottom; // ebx
  int v9; // r14d
  unsigned int v10; // esi
  __int64 v11; // r12
  const WCHAR *v12; // rdx
  int v13; // ecx
  const WCHAR *v14; // r8
  HWND v15; // rax
  bool v16; // zf
  HWND v17; // rax
  int v18; // edx
  __int64 v19; // r8
  int v20; // r15d
  HWND v21; // rax
  __int64 v22; // r8
  const WCHAR *v23; // rdx
  int v24; // r15d
  HWND v25; // rax
  int v26; // eax
  int v28; // [rsp+20h] [rbp-E0h]
  __int64 v29; // [rsp+60h] [rbp-A0h]
  LPARAM lParam; // [rsp+78h] [rbp-88h] BYREF
  tagRECT Rect; // [rsp+80h] [rbp-80h] BYREF
  WCHAR chText[264]; // [rsp+90h] [rbp-70h] BYREF

  v5 = 0LL;
  bottom = *((_DWORD *)a4 + 1);
  v9 = *a4;
  v10 = *(_DWORD *)(a1 + 148) + -2 * *(_DWORD *)(a1 + 128) - *(_DWORD *)(a1 + 140) - v9;
  v29 = *a4;
  v11 = 6LL * a2;
  v12 = *(const WCHAR **)(a1 + 48LL * a2 + 296);
  if ( v12 )
  {
    lParam = v10;
    sub_1803D7E24(a3, v12, (__int64)a3, (LONG *)&lParam);
    v13 = *(_DWORD *)(a1 + 136);
    if ( SHIDWORD(lParam) >= v13 )
      v13 = HIDWORD(lParam);
    v14 = *(const WCHAR **)(a1 + 8 * v11 + 296);
    LODWORD(lParam) = v13;
    v15 = sub_180076EC0(0, L"STATIC", v14, 0x50000080u, v9, bottom, v10, v13, a3, 0LL, qword_1807031F8, 0LL);
    v5 = v15;
    if ( v15 )
    {
      SendMessageW(v15, 0x30u, *(_QWORD *)(a1 + 160), 0LL);
      v9 += *(_DWORD *)(a1 + 128);
      bottom += lParam + *(_DWORD *)(a1 + 132);
    }
  }
  v16 = *(_QWORD *)(a1 + 8 * v11 + 328) == 0LL;
  Rect = 0LL;
  if ( !v16 )
  {
    v17 = sub_180076EC0(0, L"STATIC", 0LL, 0x5000008Eu, v9, bottom, 120, 120, a3, 0LL, qword_1807031F8, 0LL);
    lParam = 0LL;
    v5 = v17;
    if ( v17 )
    {
      if ( (*(int (__fastcall **)(_QWORD, LPARAM *))(**(_QWORD **)(a1 + 8 * v11 + 328) + 24LL))(
             *(_QWORD *)(a1 + 8 * v11 + 328),
             &lParam) >= 0 )
      {
        SendMessageW(v5, 0x172u, 0LL, lParam);
        GetClientRect(v5, &Rect);
        v18 = *(_DWORD *)(a1 + 128);
        v9 += v18 + Rect.right;
        v10 -= v18 + Rect.right;
        Rect.bottom += bottom;
      }
    }
  }
  sub_18040B9B8(v5, *(HGDIOBJ *)(a1 + 160), v10, chText, v28, *(_QWORD *)(a1 + 8 * v11 + 304));
  lParam = v10;
  sub_1803D7E24(a3, chText, v19, (LONG *)&lParam);
  v20 = HIDWORD(lParam);
  v21 = sub_180076EC0(
          0,
          L"STATIC",
          chText,
          0x50000080u,
          v9,
          bottom,
          v10,
          SHIDWORD(lParam),
          a3,
          0LL,
          qword_1807031F8,
          0LL);
  if ( v21 )
  {
    SendMessageW(v21, 0x30u, *(_QWORD *)(a1 + 160), 0LL);
    bottom += v20;
  }
  v23 = *(const WCHAR **)(a1 + 8 * v11 + 312);
  lParam = v10;
  sub_1803D7E24(a3, v23, v22, (LONG *)&lParam);
  v24 = HIDWORD(lParam);
  v25 = sub_180076EC0(
          0,
          L"STATIC",
          *(LPCWSTR *)(a1 + 8 * v11 + 312),
          0x50000080u,
          v9,
          bottom,
          v10,
          SHIDWORD(lParam),
          a3,
          0LL,
          qword_1807031F8,
          0LL);
  if ( v25 )
  {
    SendMessageW(v25, 0x30u, *(_QWORD *)(a1 + 160), 0LL);
    bottom += v24;
  }
  if ( Rect.bottom > bottom )
    bottom = Rect.bottom;
  v26 = bottom + *(_DWORD *)(a1 + 132) - HIDWORD(v29);
  *(_DWORD *)(a5 + 4) += v26;
  *((_DWORD *)a4 + 1) += v26;
  return 0LL;
}
