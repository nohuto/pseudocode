/*
 * XREFs of ?ComputeExpandedWindowSize@BadgeWindow@@UEAAJHPEAUCSize@Geometry@@@Z @ 0x1801F9DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ?ConvertToPhysicalMetrics@BadgeWindowMetrics@@QEAAXI@Z @ 0x1801F9FD8 (-ConvertToPhysicalMetrics@BadgeWindowMetrics@@QEAAXI@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall BadgeWindow::ComputeExpandedWindowSize(BadgeWindow *this, LONG a2, struct Geometry::CSize *a3)
{
  HDC DC; // rax
  HDC v6; // r14
  HWND v7; // r12
  unsigned int v8; // ebx
  HDC CompatibleDC; // rsi
  HGDIOBJ v10; // rdi
  unsigned int v11; // ebx
  LONG v12; // ecx
  __int128 v15; // [rsp+48h] [rbp-59h] BYREF
  __int128 v16; // [rsp+58h] [rbp-49h]
  __int64 v17; // [rsp+68h] [rbp-39h]
  HDC v18; // [rsp+70h] [rbp-31h]
  __int64 v19; // [rsp+78h] [rbp-29h]
  HDC v20; // [rsp+80h] [rbp-21h]
  char v21; // [rsp+88h] [rbp-19h]
  __int64 v22; // [rsp+90h] [rbp-11h]
  HDC v23; // [rsp+98h] [rbp-9h]
  HGDIOBJ v24; // [rsp+A0h] [rbp-1h]
  tagRECT rc; // [rsp+A8h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v22 = -2LL;
  *(_QWORD *)a3 = 0LL;
  DC = GetDC(*((HWND *)this + 3));
  v6 = DC;
  v7 = (HWND)*((_QWORD *)this + 3);
  if ( DC )
  {
    v19 = *((_QWORD *)this + 3);
    v20 = DC;
    v21 = 1;
    CompatibleDC = CreateCompatibleDC(DC);
    v18 = CompatibleDC;
    if ( CompatibleDC )
    {
      v15 = xmmword_1804BAC98;
      v16 = xmmword_1804BACA8;
      v17 = 0xA0000000ALL;
      BadgeWindowMetrics::ConvertToPhysicalMetrics((BadgeWindowMetrics *)&v15, *((_DWORD *)this + 17));
      v23 = CompatibleDC;
      v10 = SelectObject(CompatibleDC, *((HGDIOBJ *)this + 12));
      v24 = v10;
      v11 = DWORD1(v15);
      rc.left = 0;
      rc.top = 0;
      rc.right = a2 - v17 - HIDWORD(v17) - v15;
      rc.bottom = DWORD1(v15) - HIDWORD(v16) - DWORD2(v16);
      DrawTextW(CompatibleDC, *((LPCWSTR *)this + 9), -1, &rc, *((_BYTE *)this + 64) != 0 ? 166950 : 35876);
      v12 = a2;
      if ( a2 >= (int)v15 + HIDWORD(v17) + (int)v17 + rc.right - rc.left )
        v12 = v15 + HIDWORD(v17) + v17 + rc.right - rc.left;
      *(_QWORD *)a3 = __PAIR64__(v11, v12);
      v8 = 0;
      SelectObject(CompatibleDC, v10);
    }
    else
    {
      v8 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x106,
        (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
        (const char *)0x8007000ELL);
    }
    v18 = 0LL;
    if ( CompatibleDC )
      DeleteDC(CompatibleDC);
    v21 = 0;
    ReleaseDC(v7, v6);
  }
  else
  {
    v8 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFF,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
      (const char *)0x80004005LL);
  }
  return v8;
}
