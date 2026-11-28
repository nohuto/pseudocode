/*
 * XREFs of sub_1804D29D8 @ 0x1804D29D8
 * Callers:
 *     sub_1804D150C @ 0x1804D150C (sub_1804D150C.c)
 *     sub_1804D2290 @ 0x1804D2290 (sub_1804D2290.c)
 *     sub_1804D2480 @ 0x1804D2480 (sub_1804D2480.c)
 * Callees:
 *     sub_180083B90 @ 0x180083B90 (sub_180083B90.c)
 *     sub_1800840D4 @ 0x1800840D4 (sub_1800840D4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804D1788 @ 0x1804D1788 (sub_1804D1788.c)
 *     sub_1804D196C @ 0x1804D196C (sub_1804D196C.c)
 *     sub_1804D1A94 @ 0x1804D1A94 (sub_1804D1A94.c)
 *     sub_1804D1C58 @ 0x1804D1C58 (sub_1804D1C58.c)
 *     sub_1804D332C @ 0x1804D332C (sub_1804D332C.c)
 */

__int64 __fastcall sub_1804D29D8(__int64 a1, char a2)
{
  int v4; // edi
  __int64 v5; // r8
  int v6; // eax
  HWND v7; // rax
  HWND v8; // rax
  int v9; // eax
  HWND v10; // rcx
  tagRECT Rect; // [rsp+40h] [rbp-28h] BYREF

  v4 = sub_1804D1A94(a1);
  if ( v4 >= 0 )
  {
    if ( a2 )
    {
      v4 = sub_1804D1788(a1, 1);
      if ( v4 < 0
        || (LOBYTE(v5) = -1,
            v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 656) + 32LL))(
                   *(_QWORD *)(a1 + 656),
                   0LL,
                   v5),
            v4 < 0)
        || (v6 = sub_1800840D4(), v4 = sub_1804D196C(a1, v6 == 0), v4 < 0) )
      {
        sub_1804D1788(a1, 0);
        sub_1804D196C(a1, 0);
      }
      else
      {
        v7 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 656) + 24LL))(*(_QWORD *)(a1 + 656));
        ShowWindow(v7, 8);
        if ( *(_BYTE *)(a1 + 236) )
          goto LABEL_14;
        sub_1804D332C(a1, *(_QWORD *)(a1 + 136), *(_QWORD *)(a1 + 240));
        GetWindowRect(*(HWND *)(a1 + 136), &Rect);
        SetWindowPos(
          *(HWND *)(a1 + 240),
          0LL,
          Rect.left,
          Rect.top,
          Rect.right - Rect.left,
          Rect.bottom - Rect.top,
          0x214u);
        ShowWindow(*(HWND *)(a1 + 240), 8);
        v8 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 656) + 24LL))(*(_QWORD *)(a1 + 656));
        ShowWindow(v8, 8);
        sub_180083B90(a1);
      }
    }
    else
    {
      v4 = sub_1804D1788(a1, 0);
      if ( v4 >= 0 )
      {
        v9 = sub_1800840D4();
        v4 = sub_1804D196C(a1, v9 == 0);
      }
    }
    if ( !*(_BYTE *)(a1 + 236) && !sub_1804D1C58(a1) )
    {
      v10 = *(HWND *)(a1 + 136);
LABEL_15:
      RedrawWindow(v10, 0LL, 0LL, 0x18Du);
      return (unsigned int)v4;
    }
LABEL_14:
    v10 = *(HWND *)(a1 + 240);
    goto LABEL_15;
  }
  return (unsigned int)v4;
}
