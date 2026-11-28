/*
 * XREFs of sub_180429C20 @ 0x180429C20
 * Callers:
 *     sub_18042A4A0 @ 0x18042A4A0 (sub_18042A4A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804297A0 @ 0x1804297A0 (sub_1804297A0.c)
 *     sub_18042A11C @ 0x18042A11C (sub_18042A11C.c)
 */

__int64 __fastcall sub_180429C20(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  __int64 v5; // rbx
  __int64 v8; // rax
  const WCHAR **v9; // r15
  const WCHAR *v10; // rcx
  __m128i Points; // [rsp+40h] [rbp-48h] BYREF
  __m128i v13; // [rsp+50h] [rbp-38h] BYREF

  v5 = 0LL;
  *a5 = 0;
  if ( !a4 )
    return v5;
  v8 = *(_QWORD *)(a1 + 128);
  if ( !v8 || *(_QWORD *)a4 != v8 )
    return v5;
  switch ( *(_DWORD *)(a4 + 16) )
  {
    case 0xFFFFFDEE:
      v9 = (const WCHAR **)(a1 + 240);
      if ( *(_QWORD *)(a1 + 240)
        || (*(int (__fastcall **)(__int64, const WCHAR **))(*(_QWORD *)(a1 + 72) + 152LL))(a1 + 72, v9) >= 0 )
      {
        v10 = *v9;
        *(_QWORD *)(a4 + 24) = *v9;
        if ( lstrlenW(v10) > 1000 )
          *(_WORD *)(*(_QWORD *)(a4 + 24) + 2000LL) = 0;
      }
      goto LABEL_15;
    case 0xFFFFFDF6:
      CoTaskMemFree(*(LPVOID *)(a1 + 240));
      *(_QWORD *)(a1 + 240) = 0LL;
      *(_DWORD *)(a1 + 212) = 0;
      if ( !GetCursorPos((LPPOINT)&Points) || WindowFromPoint(*(POINT *)Points.m128i_i8) != *(HWND *)(a1 + 112) )
        sub_18042A11C(a1, 0LL, 2LL);
LABEL_15:
      *a5 = 1;
      return v5;
    case 0xFFFFFDF7:
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, __m128i *))(*(_QWORD *)a1 + 176LL))(
        a1,
        *(_QWORD *)(a1 + 112),
        0LL,
        &Points);
      MapWindowPoints(*(HWND *)(a1 + 112), 0LL, (LPPOINT)&Points, 2u);
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __m128i *))(*(_QWORD *)a1 + 184LL))(
        a1,
        *(_QWORD *)(a1 + 112),
        0LL,
        *(unsigned int *)(a1 + 204),
        &v13);
      sub_1804297A0(&v13, &Points);
      SendMessageW(*(HWND *)(a1 + 128), 0x41Fu, 1uLL, (LPARAM)&Points);
      SetWindowPos(*(HWND *)(a1 + 128), 0LL, Points.m128i_i32[0], Points.m128i_i32[1], 0, 0, 0x11u);
      *(_DWORD *)(a4 + 24) |= 0x10u;
      v5 = 1LL;
      *(_DWORD *)(a1 + 212) = 1;
      *a5 = 1;
      break;
  }
  return v5;
}
