/*
 * XREFs of ?ComputeExpandedWindowSize@BadgeWindow@@UAGJHPAUCSize@Geometry@@@Z @ 0x1023AD10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?ConvertToPhysicalMetrics@BadgeWindowMetrics@@QAEXI@Z @ 0x1023AE82 (-ConvertToPhysicalMetrics@BadgeWindowMetrics@@QAEXI@Z.c)
 */

int __stdcall BadgeWindow::ComputeExpandedWindowSize(HWND *this, int a2, struct Geometry::CSize *a3)
{
  HDC DC; // esi
  HWND v4; // eax
  HDC CompatibleDC; // ebx
  int v7; // edi
  HGDIOBJ v8; // edi
  bool v9; // zf
  struct Geometry::CSize *v10; // eax
  int v11; // ecx
  void *v12; // [esp-4h] [ebp-80h]
  unsigned int v13; // [esp+0h] [ebp-7Ch]
  const char *v14; // [esp+4h] [ebp-78h]
  int v15; // [esp+8h] [ebp-74h]
  _DWORD v16[12]; // [esp+10h] [ebp-6Ch] BYREF
  char v17; // [esp+40h] [ebp-3Ch]
  HWND hWnd; // [esp+44h] [ebp-38h]
  HDC v19; // [esp+48h] [ebp-34h]
  HDC v20; // [esp+4Ch] [ebp-30h]
  struct Geometry::CSize *v21; // [esp+50h] [ebp-2Ch]
  HDC v22; // [esp+54h] [ebp-28h]
  HGDIOBJ h; // [esp+58h] [ebp-24h]
  tagRECT rc; // [esp+5Ch] [ebp-20h] BYREF
  int v25; // [esp+78h] [ebp-4h]
  int retaddr; // [esp+80h] [ebp+4h]

  h = this;
  v21 = a3;
  *(_DWORD *)a3 = 0;
  *((_DWORD *)a3 + 1) = 0;
  DC = GetDC(this[4]);
  v4 = this[4];
  v20 = DC;
  hWnd = v4;
  if ( DC )
  {
    v16[10] = v4;
    v16[11] = DC;
    v17 = 1;
    v25 = 1;
    CompatibleDC = CreateCompatibleDC(DC);
    v19 = CompatibleDC;
    if ( CompatibleDC )
    {
      qmemcpy(v16, ".", 0x28u);
      v8 = h;
      BadgeWindowMetrics::ConvertToPhysicalMetrics((BadgeWindowMetrics *)v16, *((_DWORD *)h + 13));
      v12 = (void *)*((_DWORD *)v8 + 17);
      v22 = CompatibleDC;
      h = SelectObject(CompatibleDC, v12);
      LOBYTE(v25) = 2;
      rc.left = 0;
      rc.top = 0;
      rc.right = a2 - v16[8] - v16[9] - v16[0];
      v9 = *((_BYTE *)v8 + 48) == 0;
      rc.bottom = v16[1] - v16[7] - v16[6];
      DrawTextW(CompatibleDC, *((LPCWSTR *)v8 + 14), -1, &rc, !v9 ? 166950 : 35876);
      if ( a2 >= v16[0] + v16[9] + v16[8] + rc.right - rc.left )
        a2 = v16[0] + v16[9] + v16[8] + rc.right - rc.left;
      v10 = v21;
      v7 = 0;
      v11 = v16[1];
      *(_DWORD *)v21 = a2;
      *((_DWORD *)v10 + 1) = v11;
      LOBYTE(v25) = 1;
      SelectObject(CompatibleDC, h);
      DC = v20;
    }
    else
    {
      v7 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        262,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
        (void *)0x8007000E,
        v13,
        v14,
        v15);
    }
    LOBYTE(v25) = 0;
    v19 = 0;
    if ( CompatibleDC )
      DeleteDC(CompatibleDC);
    v25 = -1;
    v17 = 0;
    ReleaseDC(hWnd, DC);
    return v7;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      255,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
      (void *)0x80004005,
      v13,
      v14,
      v15);
    return -2147467259;
  }
}
