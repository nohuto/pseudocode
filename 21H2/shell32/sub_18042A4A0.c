/*
 * XREFs of sub_18042A4A0 @ 0x18042A4A0
 * Callers:
 *     sub_1801E6860 @ 0x1801E6860 (sub_1801E6860.c)
 *     sub_180314220 @ 0x180314220 (sub_180314220.c)
 *     sub_180314320 @ 0x180314320 (sub_180314320.c)
 * Callees:
 *     sub_180012EE0 @ 0x180012EE0 (sub_180012EE0.c)
 *     sub_180012FF4 @ 0x180012FF4 (sub_180012FF4.c)
 *     sub_180101AFC @ 0x180101AFC (sub_180101AFC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804292F0 @ 0x1804292F0 (sub_1804292F0.c)
 *     sub_18042954C @ 0x18042954C (sub_18042954C.c)
 *     sub_1804299F0 @ 0x1804299F0 (sub_1804299F0.c)
 *     sub_180429A9C @ 0x180429A9C (sub_180429A9C.c)
 *     sub_180429B34 @ 0x180429B34 (sub_180429B34.c)
 *     sub_180429B98 @ 0x180429B98 (sub_180429B98.c)
 *     sub_180429C20 @ 0x180429C20 (sub_180429C20.c)
 *     sub_180429E5C @ 0x180429E5C (sub_180429E5C.c)
 *     sub_180429EDC @ 0x180429EDC (sub_180429EDC.c)
 *     sub_180429F44 @ 0x180429F44 (sub_180429F44.c)
 *     sub_180429FEC @ 0x180429FEC (sub_180429FEC.c)
 *     sub_18042A078 @ 0x18042A078 (sub_18042A078.c)
 *     sub_18042A11C @ 0x18042A11C (sub_18042A11C.c)
 */

// Hidden C++ exception states: #wind=1
LONG_PTR __fastcall sub_18042A4A0(__int64 a1, HWND a2, __int64 a3, HWND a4, LPARAM lParam)
{
  UINT v6; // esi
  int v9; // r12d
  __int64 v10; // r15
  int v11; // ecx
  unsigned int v12; // eax
  int v13; // ecx
  HBRUSH SysColorBrush; // rax
  _DWORD v16[4]; // [rsp+30h] [rbp-71h] BYREF
  tagPAINTSTRUCT hdc; // [rsp+40h] [rbp-61h] BYREF
  HWND hWnd; // [rsp+88h] [rbp-19h]
  tagRECT Rect; // [rsp+90h] [rbp-11h] BYREF

  v6 = a3;
  v9 = 0;
  v16[0] = 0;
  v10 = 0LL;
  if ( (unsigned int)a3 > 0x31 )
  {
    if ( (unsigned int)a3 > 0x200 )
    {
      if ( (_DWORD)a3 == 513 )
      {
        sub_180429B34(a1, a2);
        return 0LL;
      }
      if ( (_DWORD)a3 != 675 )
      {
        if ( (_DWORD)a3 != 792 )
        {
          if ( (_DWORD)a3 == 794 )
            sub_180429FEC(a1, a2);
          return DefWindowProcW(a2, v6, (WPARAM)a4, lParam);
        }
        goto LABEL_49;
      }
      *(_DWORD *)(a1 + 232) = 0;
      if ( *(_DWORD *)(a1 + 212) || *(_QWORD *)(a1 + 120) )
        return DefWindowProcW(a2, v6, (WPARAM)a4, lParam);
      sub_18042A11C((HWND *)a1, 0, 2);
    }
    else
    {
      switch ( (_DWORD)a3 )
      {
        case 0x200:
          sub_180429B98(a1, a2);
          return 0LL;
        case 0x3D:
          if ( !*(_QWORD *)(a1 + 120) && (_DWORD)lParam == -4 )
            return LresultFromObject(&stru_18061A638, (WPARAM)a4, (LPUNKNOWN)((a1 + 16) & -(__int64)(a1 != 0)));
          return DefWindowProcW(a2, v6, (WPARAM)a4, lParam);
        case 0x47:
          sub_18042954C(a1, a2);
          return DefWindowProcW(a2, v6, (WPARAM)a4, lParam);
      }
      if ( (_DWORD)a3 != 78 )
      {
        if ( (_DWORD)a3 == 256 )
          return sub_1804299F0(a1, a2, 0x100u, (WPARAM)a4, lParam);
        if ( (_DWORD)a3 == 275 )
          sub_18042A078(a1, a2, (__int64)a4);
        return DefWindowProcW(a2, v6, (WPARAM)a4, lParam);
      }
      v10 = sub_180429C20(a1, 0LL, a3, lParam, v16);
      v9 = v16[0];
    }
LABEL_60:
    if ( v9 )
      return v10;
    return DefWindowProcW(a2, v6, (WPARAM)a4, lParam);
  }
  if ( (_DWORD)a3 == 49 )
    return sub_180012FF4(a1);
  if ( (unsigned int)a3 > 0xF )
  {
    switch ( (_DWORD)a3 )
    {
      case 0x14:
        return 1LL;
      case 0x18:
        v11 = *(_DWORD *)(a1 + 144);
        v12 = v11 & 0xFFFFFFFE;
        v13 = v11 | 1;
        if ( !(_DWORD)a4 )
          v13 = v12;
        *(_DWORD *)(a1 + 144) = v13;
        return 0LL;
      case 0x1A:
        sub_180429EDC(a1, a2, (char)a4);
        return DefWindowProcW(a2, v6, (WPARAM)a4, lParam);
    }
    if ( (_DWORD)a3 != 32 )
    {
      if ( (_DWORD)a3 == 48 )
        (*(void (__fastcall **)(__int64, HWND))(*(_QWORD *)(a1 + 64) + 48LL))(a1 + 64, a4);
      return DefWindowProcW(a2, v6, (WPARAM)a4, lParam);
    }
    if ( a4 == a2 )
      v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 168LL))(a1);
    v10 = 1LL;
    goto LABEL_60;
  }
  switch ( (_DWORD)a3 )
  {
    case 0xF:
LABEL_49:
      GetClientRect(a2, &Rect);
      sub_180101AFC(&hdc, a2, (HDC)a4);
      if ( DrawThemeParentBackground(a2, hdc.hdc, &hdc.rcPaint) )
      {
        SysColorBrush = GetSysColorBrush(5);
        FillRect(hdc.hdc, &Rect, SysColorBrush);
      }
      if ( (*(_BYTE *)(a1 + 144) & 4) == 0 )
      {
        sub_1804292F0(a1, (__int64)hdc.hdc, (__int64)&Rect, *(_DWORD *)(a1 + 204));
        if ( !*(_QWORD *)(a1 + 120) )
          sub_180012EE0(a1, hdc.hdc, (__int64)&Rect, *(_DWORD *)(a1 + 204), 0);
      }
      if ( hdc.fRestore )
        EndPaint(hWnd, &hdc);
      return 1LL;
    case 1:
      SetWindowTheme(a2, *(LPCWSTR *)(a1 + 176), *(LPCWSTR *)(a1 + 184));
      return 0LL;
    case 2:
      SetWindowLongPtrW(a2, 0, 0LL);
      *(_QWORD *)(a1 + 112) = 0LL;
      return DefWindowProcW(a2, v6, (WPARAM)a4, lParam);
    case 5:
      sub_180429F44(a1, 0LL, (int)a4);
      return 0LL;
    case 7:
      sub_180429E5C(a1, a2, a4);
      return 0LL;
  }
  if ( (_DWORD)a3 != 8 )
    return DefWindowProcW(a2, v6, (WPARAM)a4, lParam);
  sub_180429A9C(a1, a2, a4);
  return 0LL;
}
