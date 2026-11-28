/*
 * XREFs of ?_DrawGrip@CAutoComplete@@IBEHPAUHDC__@@PBUtagRECT@@H@Z @ 0x69BA1634
 * Callers:
 *     ?s_GripperWndProc@CAutoComplete@@KGJPAUHWND__@@IIJIK@Z @ 0x698E0560 (-s_GripperWndProc@CAutoComplete@@KGJPAUHWND__@@IIJIK@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CAutoComplete::_DrawGrip(CAutoComplete *this, HDC hdc, const struct tagRECT *a3, int a4)
{
  const struct tagRECT *v4; // ebx
  LONG top; // edx
  LONG v6; // eax
  int v7; // esi
  HBRUSH SysColorBrush; // edi
  HDC v9; // edi
  HGDIOBJ v10; // esi
  COLORREF v11; // eax
  HPEN Pen; // eax
  int v13; // ebx
  HPEN v14; // eax
  int left; // ebx
  HPEN v16; // eax
  HGDIOBJ v17; // eax
  int v18; // esi
  int v19; // ebx
  int v20; // esi
  int v21; // ebx
  HBRUSH v23; // [esp-4h] [ebp-30h]
  DWORD SysColor; // [esp+Ch] [ebp-20h]
  COLORREF v25; // [esp+Ch] [ebp-20h]
  DWORD color; // [esp+10h] [ebp-1Ch]
  HPEN colora; // [esp+10h] [ebp-1Ch]
  HPEN ho; // [esp+14h] [ebp-18h]
  HGDIOBJ hoa; // [esp+14h] [ebp-18h]
  HGDIOBJ h; // [esp+18h] [ebp-14h]
  HPEN ha; // [esp+18h] [ebp-14h]
  LONG v32; // [esp+20h] [ebp-Ch]
  int v33; // [esp+20h] [ebp-Ch]
  int y; // [esp+24h] [ebp-8h]
  int x; // [esp+28h] [ebp-4h]

  v4 = a3;
  top = a3->top;
  v6 = a3->right - a3->left;
  if ( v6 >= a3->bottom - top )
    v6 = a3->bottom - top;
  v7 = v6 + a3->left;
  x = v7;
  y = top + v6;
  SysColorBrush = GetSysColorBrush(15);
  color = GetSysColor(20);
  SysColor = GetSysColor(16);
  if ( a4 )
  {
    v23 = SysColorBrush;
    v9 = hdc;
    v10 = SelectObject(hdc, v23);
    PatBlt(hdc, a3->left, a3->top, a3->right - a3->left, a3->bottom - a3->top, 0xF00021u);
    SelectObject(hdc, v10);
    v7 = x;
  }
  else
  {
    v11 = GetSysColor(15);
    Pen = CreatePen(0, 1, v11);
    ho = Pen;
    if ( !Pen )
      return 0;
    v9 = hdc;
    h = SelectObject(hdc, Pen);
    v32 = a3->top + 3;
    if ( a3->left + 3 < v7 )
    {
      v13 = a3->left + 3;
      do
      {
        MoveToEx(hdc, v13, y, 0);
        LineTo(hdc, v7, v32);
        v32 += 4;
        v13 += 4;
      }
      while ( v13 < v7 );
      v4 = a3;
    }
    SelectObject(hdc, h);
    DeleteObject(ho);
  }
  v14 = CreatePen(0, 1, color);
  ha = v14;
  if ( !v14 )
    return 0;
  hoa = SelectObject(v9, v14);
  v33 = v4->top;
  if ( v4->left < v7 )
  {
    left = v4->left;
    do
    {
      MoveToEx(v9, left, y, 0);
      LineTo(v9, v7, v33);
      v33 += 4;
      left += 4;
    }
    while ( left < v7 );
    v4 = a3;
  }
  SelectObject(v9, hoa);
  DeleteObject(ha);
  v16 = CreatePen(0, 1, SysColor);
  colora = v16;
  if ( !v16 )
    return 0;
  v17 = SelectObject(v9, v16);
  v18 = v4->left + 1;
  v19 = v4->top + 1;
  v25 = (COLORREF)v17;
  if ( v18 < x )
  {
    do
    {
      MoveToEx(v9, v18, y, 0);
      LineTo(v9, x, v19);
      v20 = v18 + 1;
      v21 = v19 + 1;
      MoveToEx(v9, v20, y, 0);
      LineTo(v9, x, v21);
      v18 = v20 + 3;
      v19 = v21 + 3;
    }
    while ( v18 < x );
    v17 = (HGDIOBJ)v25;
  }
  SelectObject(v9, v17);
  DeleteObject(colora);
  return 1;
}
