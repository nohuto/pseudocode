/*
 * XREFs of ?_DrawThemedGrip@CAutoComplete@@IBEXPAUHDC__@@PBUtagRECT@@PAXH@Z @ 0x69BA182F
 * Callers:
 *     ?s_GripperWndProc@CAutoComplete@@KGJPAUHWND__@@IIJIK@Z @ 0x698E0560 (-s_GripperWndProc@CAutoComplete@@KGJPAUHWND__@@IIJIK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall CAutoComplete::_DrawThemedGrip(
        CAutoComplete *this,
        HDC hdc,
        const struct tagRECT *a3,
        void *a4,
        int a5)
{
  LONG v6; // ecx
  bool v7; // zf
  HBRUSH SysColorBrush; // eax
  HDC v9; // esi
  HGDIOBJ v10; // esi
  HBRUSH v11; // eax
  HGDIOBJ v12; // edi
  CAutoComplete *v13; // edi
  int v14; // ebx
  LONG v15; // eax
  int v16; // ecx
  int v17; // ebx
  LONG cx; // ecx
  LONG cy; // edx
  HDC v20; // ebx
  COLORREF SysColor; // eax
  HDC Pen; // eax
  HGDIOBJ v23; // edi
  int v24; // [esp-Ch] [ebp-64h]
  int x; // [esp+10h] [ebp-48h]
  int h; // [esp+1Ch] [ebp-3Ch]
  int v28; // [esp+24h] [ebp-34h] BYREF
  int w; // [esp+28h] [ebp-30h]
  HDC v30; // [esp+2Ch] [ebp-2Ch] BYREF
  tagRECT rc; // [esp+30h] [ebp-28h] BYREF
  SIZE psz; // [esp+40h] [ebp-18h] BYREF
  int v33; // [esp+54h] [ebp-4h]

  w = a3->right - a3->left;
  v6 = a3->bottom - a3->top;
  v7 = *((_BYTE *)this + 1253) == 0;
  v30 = hdc;
  v28 = (int)a3;
  h = v6;
  if ( v7 )
    SysColorBrush = GetSysColorBrush(15);
  else
    SysColorBrush = CreateSolidBrush(*((_DWORD *)this + 314));
  v9 = (HDC)SysColorBrush;
  v33 = 0;
  if ( SysColorBrush )
  {
    v10 = SelectObject(hdc, SysColorBrush);
    PatBlt(hdc, a3->left, a3->top, w, h, 0xF00021u);
    v9 = (HDC)SelectObject(hdc, v10);
  }
  else
  {
    v11 = GetSysColorBrush(15);
    v12 = SelectObject(hdc, v11);
    PatBlt(hdc, *(_DWORD *)v28, *(_DWORD *)(v28 + 4), w, h, 0xF00021u);
    SelectObject(hdc, v12);
  }
  v13 = this;
  v14 = 0;
  v15 = GetWindowLongW(*((HWND *)this + 293), -20) & 0x400000;
  v16 = *((_DWORD *)this + 300) & 1;
  if ( a5 )
  {
    LOBYTE(v14) = v15 != 0;
    if ( v16 )
      v17 = v14 + 3;
    else
      v17 = v14 + 1;
  }
  else
  {
    LOBYTE(v14) = v15 != 0;
    if ( v16 )
      v17 = v14 + 7;
    else
      v17 = v14 + 5;
  }
  if ( GetThemePartSize(a4, 0, 10, v17, 0, TS_TRUE, &psz) >= 0 )
  {
    cy = psz.cy;
    cx = psz.cx;
  }
  else
  {
    cx = 16;
    cy = 16;
    psz.cx = 16;
    psz.cy = 16;
  }
  rc.right = cx;
  v7 = (*((_BYTE *)this + 1200) & 1) == 0;
  rc.left = 0;
  rc.top = 0;
  rc.bottom = cy;
  if ( v7 )
  {
    OffsetRect(&rc, w - cx, h - cy);
    v28 = 0;
    x = a5 == 0 ? w : 0;
    v13 = this;
  }
  else
  {
    OffsetRect(&rc, w - cx, 0);
    x = 0;
    v28 = a5 == 0 ? w : 0;
  }
  v24 = v17;
  v20 = v30;
  DrawThemeBackground(a4, v30, 10, v24, &rc, 0);
  if ( *((_BYTE *)v13 + 1253) )
    SysColor = *((_DWORD *)v13 + 314);
  else
    SysColor = GetSysColor(22);
  Pen = (HDC)CreatePen(0, 1, SysColor);
  v30 = Pen;
  if ( Pen )
  {
    v23 = SelectObject(v20, Pen);
    MoveToEx(v20, x, 0, 0);
    LineTo(v20, v28, h);
    SelectObject(v20, v23);
    DeleteObject(v30);
  }
  v33 = -1;
  if ( v9 )
  {
    v30 = v9;
    v28 = (int)DeleteObject;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v28, &v30);
  }
}
