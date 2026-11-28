/*
 * XREFs of ?OnPaint@BadgeWindow@@AAEXPAUHDC__@@@Z @ 0x1023B6B4
 * Callers:
 *     ?v_WndProc@BadgeWindow@@EAEJPAUHWND__@@IIJ@Z @ 0x1023BEC0 (-v_WndProc@BadgeWindow@@EAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?FillRectARGB@GDIHelpers@@YGXPAUHDC__@@PBUtagRECT@@EK_N@Z @ 0x10238966 (-FillRectARGB@GDIHelpers@@YGXPAUHDC__@@PBUtagRECT@@EK_N@Z.c)
 *     ?ConvertToPhysicalMetrics@BadgeWindowMetrics@@QAEXI@Z @ 0x1023AE82 (-ConvertToPhysicalMetrics@BadgeWindowMetrics@@QAEXI@Z.c)
 *     ?GetBadgeColors@BadgeWindow@@AAEXPAK00@Z @ 0x1023B04C (-GetBadgeColors@BadgeWindow@@AAEXPAK00@Z.c)
 */

void __thiscall BadgeWindow::OnPaint(HWND *this, HDC hdc)
{
  bool v2; // zf
  BadgeWindow *v3; // edi
  GDIHelpers *v4; // ecx
  HGDIOBJ v5; // esi
  GDIHelpers *v6; // ecx
  BadgeWindow *v7; // edi
  HGDIOBJ v8; // esi
  unsigned int v9; // [esp-4h] [ebp-B8h]
  void *v10; // [esp-4h] [ebp-B8h]
  void *v11; // [esp-4h] [ebp-B8h]
  unsigned __int8 v12; // [esp+0h] [ebp-B4h]
  unsigned __int8 v13; // [esp+0h] [ebp-B4h]
  unsigned int v14; // [esp+4h] [ebp-B0h]
  unsigned int v15; // [esp+4h] [ebp-B0h]
  bool v16; // [esp+8h] [ebp-ACh]
  bool v17; // [esp+8h] [ebp-ACh]
  _DWORD v18[10]; // [esp+10h] [ebp-A4h] BYREF
  HDC v19; // [esp+38h] [ebp-7Ch]
  HGDIOBJ v20; // [esp+3Ch] [ebp-78h]
  HDC v21; // [esp+40h] [ebp-74h] BYREF
  HDC v22; // [esp+44h] [ebp-70h] BYREF
  COLORREF color; // [esp+48h] [ebp-6Ch] BYREF
  BadgeWindow *v24; // [esp+4Ch] [ebp-68h]
  tagRECT rc; // [esp+50h] [ebp-64h] BYREF
  tagRECT rcDst; // [esp+60h] [ebp-54h] BYREF
  RECT rcSrc2; // [esp+70h] [ebp-44h] BYREF
  tagRECT v28; // [esp+80h] [ebp-34h] BYREF
  tagRECT Rect; // [esp+90h] [ebp-24h] BYREF
  int v30; // [esp+B0h] [ebp-4h]

  v24 = (BadgeWindow *)this;
  memset(&Rect, 0, sizeof(Rect));
  GetClientRect(this[4], &Rect);
  v9 = *((_DWORD *)v24 + 13);
  qmemcpy(v18, ".", sizeof(v18));
  BadgeWindowMetrics::ConvertToPhysicalMetrics((BadgeWindowMetrics *)v18, v9);
  rcSrc2.top = Rect.top;
  rcSrc2.bottom = Rect.top + v18[1];
  rc.left = v18[4];
  rc.bottom = v18[5] + v18[3];
  rcSrc2.left = Rect.left;
  rcSrc2.right = Rect.left + v18[0];
  rc.right = v18[4] + v18[2];
  v2 = *((_BYTE *)v24 + 48) == 0;
  rc.top = v18[5];
  if ( !v2 )
  {
    rcSrc2.right = Rect.right;
    rcSrc2.left = Rect.right - v18[0];
    rc.right = Rect.right + Rect.left - v18[4];
    rc.left = Rect.right + Rect.left - (v18[4] + v18[2]);
  }
  v3 = v24;
  BadgeWindow::GetBadgeColors(v24, (unsigned int *)&v22, (unsigned int *)&v21, &color);
  GDIHelpers::FillRectARGB(&rcSrc2, hdc, v4, (GDIHelpers *)v22, (const struct tagRECT *)v4, v12, v14, v16);
  v10 = (void *)*((_DWORD *)v3 + 18);
  v19 = hdc;
  v5 = SelectObject(hdc, v10);
  v20 = v5;
  v30 = 0;
  SetBkMode(hdc, 1);
  SetTextColor(hdc, color);
  DrawTextW(hdc, &chText, 1, &rc, 0x825u);
  v30 = -1;
  SelectObject(hdc, v5);
  if ( *((_DWORD *)v3 + 10) == 1 )
  {
    memset(&rcDst, 0, sizeof(rcDst));
    SubtractRect(&rcDst, &Rect, &rcSrc2);
    GDIHelpers::FillRectARGB(&rcDst, hdc, v6, (GDIHelpers *)v21, (const struct tagRECT *)v6, v13, v15, v17);
    v19 = hdc;
    v28.top = rcDst.top;
    v28.bottom = rcDst.bottom;
    v7 = v24;
    v28.left = v18[9] + rcDst.left;
    v28.right = rcDst.right - v18[8];
    v11 = (void *)*((_DWORD *)v24 + 17);
    v28.top = v18[6] + rcDst.top;
    v28.bottom = rcDst.bottom - v18[7];
    v8 = SelectObject(hdc, v11);
    v20 = v8;
    v30 = 1;
    SetBkMode(hdc, 1);
    SetTextColor(hdc, color);
    DrawTextW(hdc, *((LPCWSTR *)v7 + 14), -1, &v28, *((_BYTE *)v7 + 48) != 0 ? 165926 : 34852);
    v30 = -1;
    SelectObject(hdc, v8);
  }
}
