/*
 * XREFs of ?_DrawThemedGrip@CAutoComplete@@IEBAXPEAUHDC__@@PEBUtagRECT@@PEAXH@Z @ 0x180101658
 * Callers:
 *     ?s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x1801014D0 (-s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHBRUSH__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHBRUSH__@@@Z @ 0x180101914 (-reset@-$unique_storage@U-$resource_policy@PEAUHBRUSH__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$int.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CAutoComplete::_DrawThemedGrip(CAutoComplete *this, HDC a2, const struct tagRECT *a3, void *a4, int a5)
{
  int v8; // r12d
  int h; // r13d
  HBRUSH SolidBrush; // rax
  HGDIOBJ v11; // rbx
  HGDIOBJ v12; // rax
  HGDIOBJ v13; // rdx
  int v14; // r15d
  HGDIOBJ v15; // rax
  int v16; // eax
  int v17; // ecx
  int v18; // edi
  LONG cy; // ecx
  LONG cx; // eax
  int v21; // edx
  int v22; // r13d
  COLORREF SysColor; // eax
  HPEN Pen; // rax
  HPEN v25; // rsi
  HGDIOBJ v26; // rdi
  HBRUSH SysColorBrush; // rax
  HGDIOBJ v28; // rdi
  HGDIOBJ ho; // [rsp+40h] [rbp-31h] BYREF
  int y; // [rsp+48h] [rbp-29h]
  HTHEME hTheme; // [rsp+50h] [rbp-21h]
  SIZE psz; // [rsp+58h] [rbp-19h] BYREF
  tagRECT rc; // [rsp+60h] [rbp-11h] BYREF

  hTheme = a4;
  v8 = a3->right - a3->left;
  h = a3->bottom - a3->top;
  y = h;
  if ( *((_BYTE *)this + 1393) )
    SolidBrush = CreateSolidBrush(*((_DWORD *)this + 349));
  else
    SolidBrush = GetSysColorBrush(15);
  v11 = SolidBrush;
  ho = SolidBrush;
  if ( SolidBrush )
  {
    ho = 0LL;
    v12 = SelectObject(a2, SolidBrush);
    wil::details::unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>::reset(
      &ho,
      v12);
    PatBlt(a2, a3->left, a3->top, v8, h, 0xF00021u);
    v13 = ho;
    v14 = 0;
    ho = 0LL;
    v15 = SelectObject(a2, v13);
    wil::details::unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>::reset(
      &ho,
      v15);
    v11 = ho;
  }
  else
  {
    SysColorBrush = GetSysColorBrush(15);
    v28 = SelectObject(a2, SysColorBrush);
    PatBlt(a2, a3->left, a3->top, v8, h, 0xF00021u);
    SelectObject(a2, v28);
    v14 = 0;
  }
  v16 = GetWindowLongW(*((HWND *)this + 160), -20) & 0x400000;
  v17 = *((_DWORD *)this + 331) & 1;
  if ( a5 )
  {
    if ( v17 )
      v18 = (v16 != 0) + 3;
    else
      v18 = (v16 != 0) + 1;
  }
  else if ( v17 )
  {
    v18 = (v16 != 0) + 7;
  }
  else
  {
    v18 = (v16 != 0) + 5;
  }
  if ( GetThemePartSize(hTheme, 0LL, 10, v18, 0LL, TS_TRUE, &psz) < 0 )
  {
    cx = 16;
    psz.cx = 16;
    cy = 16;
    psz.cy = 16;
  }
  else
  {
    cy = psz.cy;
    cx = psz.cx;
  }
  *(_QWORD *)&rc.left = 0LL;
  rc.right = cx;
  rc.bottom = cy;
  v21 = v8 - cx;
  if ( (*((_BYTE *)this + 1324) & 1) != 0 )
  {
    OffsetRect(&rc, v21, 0);
    v22 = 0;
    if ( !a5 )
      v14 = v8;
  }
  else
  {
    OffsetRect(&rc, v21, h - cy);
    v22 = 0;
    if ( !a5 )
      v22 = v8;
  }
  DrawThemeBackground(hTheme, a2, 10, v18, &rc, 0LL);
  if ( *((_BYTE *)this + 1393) )
    SysColor = *((_DWORD *)this + 349);
  else
    SysColor = GetSysColor(22);
  Pen = CreatePen(0, 1, SysColor);
  v25 = Pen;
  if ( Pen )
  {
    v26 = SelectObject(a2, Pen);
    MoveToEx(a2, v22, 0, 0LL);
    LineTo(a2, v14, y);
    SelectObject(a2, v26);
    DeleteObject(v25);
  }
  if ( v11 )
    DeleteObject(v11);
}
