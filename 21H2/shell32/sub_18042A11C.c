/*
 * XREFs of sub_18042A11C @ 0x18042A11C
 * Callers:
 *     sub_180020BB0 @ 0x180020BB0 (sub_180020BB0.c)
 *     sub_1804285B0 @ 0x1804285B0 (sub_1804285B0.c)
 *     sub_1804299F0 @ 0x1804299F0 (sub_1804299F0.c)
 *     sub_180429A9C @ 0x180429A9C (sub_180429A9C.c)
 *     sub_180429B34 @ 0x180429B34 (sub_180429B34.c)
 *     sub_180429B98 @ 0x180429B98 (sub_180429B98.c)
 *     sub_180429C20 @ 0x180429C20 (sub_180429C20.c)
 *     sub_180429E5C @ 0x180429E5C (sub_180429E5C.c)
 *     sub_18042A4A0 @ 0x18042A4A0 (sub_18042A4A0.c)
 * Callees:
 *     sub_18006A938 @ 0x18006A938 (sub_18006A938.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180428E88 @ 0x180428E88 (sub_180428E88.c)
 *     sub_180429354 @ 0x180429354 (sub_180429354.c)
 */

void __fastcall sub_18042A11C(HWND *a1, unsigned int a2, int a3)
{
  int v3; // eax
  unsigned int v5; // ecx
  int v6; // ecx
  HWND v7; // rcx
  int v8; // esi
  unsigned __int8 v9; // di
  HWND v10; // rcx
  HWND v11; // rcx
  HWND v12; // rax
  __int64 v13; // rax
  const WCHAR *v14; // rdx
  int v15; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v16[16]; // [rsp+38h] [rbp-20h] BYREF

  v3 = *((_DWORD *)a1 + 36);
  v5 = a2 & 0xFFFFFFFB;
  if ( (v3 & 2) == 0 )
    v5 = a2;
  v6 = (_DWORD)a1[25] & ~a3 | a3 & v5;
  *((_DWORD *)a1 + 50) = v6;
  v15 = v6;
  v7 = a1[10];
  if ( v7 && a1[14] )
    (*(void (__fastcall **)(HWND, _QWORD, int *))(*(_QWORD *)v7 + 64LL))(v7, *((unsigned int *)a1 + 51), &v15);
  v8 = *((_DWORD *)a1 + 51);
  v9 = v15 ^ v8;
  if ( v15 != v8 )
  {
    v10 = a1[14];
    *((_DWORD *)a1 + 51) = v15;
    if ( v10 )
      InvalidateRect(v10, 0LL, 1);
    v11 = a1[10];
    if ( v11 )
      (*(void (__fastcall **)(HWND))(*(_QWORD *)v11 + 56LL))(v11);
  }
  if ( (((_DWORD)a1[26] & v8) != 0) != ((v15 & (_DWORD)a1[26]) != 0) )
  {
    v12 = *a1;
    if ( (v15 & (_DWORD)a1[26]) != 0 )
    {
      (*((void (__fastcall **)(HWND *, HWND, _QWORD, _BYTE *))v12 + 22))(a1, a1[14], 0LL, v16);
      v13 = (*((__int64 (__fastcall **)(HWND *, HWND, _BYTE *))*a1 + 6))(a1, a1[14], v16);
      a1[15] = (HWND)v13;
      if ( v13 )
      {
        sub_180428E88((__int64)a1, v13);
        v14 = (const WCHAR *)a1[22];
        if ( v14 )
          SetWindowTheme(a1[14], v14, (LPCWSTR)a1[23]);
        if ( a1[14] == GetFocus() )
          SetFocus(a1[15]);
      }
    }
    else
    {
      (*((void (__fastcall **)(HWND *))v12 + 7))(a1);
      a1[15] = 0LL;
    }
  }
  if ( ((unsigned __int8)v15 & v9 & 8) != 0 )
    (*((void (__fastcall **)(HWND *, __int64))a1[7] + 3))(a1 + 7, 1LL);
  if ( (v9 & 2) != 0 )
  {
    if ( (v15 & 2) != 0 )
      sub_180429354(a1);
    else
      sub_18006A938(a1 + 16);
  }
}
