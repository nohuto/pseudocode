/*
 * XREFs of sub_1803D0764 @ 0x1803D0764
 * Callers:
 *     sub_180101670 @ 0x180101670 (sub_180101670.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803D0764(__int64 a1, HDC a2, int *a3, int a4)
{
  int v4; // r11d
  int v7; // ecx
  int v9; // ebp
  int v10; // r12d
  HBRUSH SysColorBrush; // r14
  HGDIOBJ v12; // rbx
  COLORREF v13; // eax
  HPEN Pen; // rax
  HPEN v15; // r15
  HGDIOBJ v16; // r13
  int v17; // r14d
  int i; // ebx
  HPEN v19; // rax
  HPEN v20; // r14
  HGDIOBJ v21; // rax
  int v22; // r15d
  void *v23; // r13
  int j; // ebx
  HPEN v25; // rax
  HPEN v26; // r14
  HGDIOBJ v27; // r15
  int v28; // ebx
  int v29; // esi
  int v30; // ebx
  int v31; // esi
  DWORD SysColor; // [rsp+70h] [rbp+8h]
  DWORD color; // [rsp+88h] [rbp+20h]

  v4 = a3[1];
  v7 = a3[2] - *a3;
  if ( v7 >= a3[3] - v4 )
    v7 = a3[3] - v4;
  v9 = v7 + *a3;
  v10 = v7 + v4;
  SysColorBrush = GetSysColorBrush(15);
  color = GetSysColor(20);
  SysColor = GetSysColor(16);
  if ( a4 )
  {
    v12 = SelectObject(a2, SysColorBrush);
    PatBlt(a2, *a3, a3[1], a3[2] - *a3, a3[3] - a3[1], 0xF00021u);
    SelectObject(a2, v12);
  }
  else
  {
    v13 = GetSysColor(15);
    Pen = CreatePen(0, 1, v13);
    v15 = Pen;
    if ( !Pen )
      return 0LL;
    v16 = SelectObject(a2, Pen);
    v17 = a3[1] + 3;
    for ( i = *a3 + 3; i < v9; i += 4 )
    {
      MoveToEx(a2, i, v10, 0LL);
      LineTo(a2, v9, v17);
      v17 += 4;
    }
    SelectObject(a2, v16);
    DeleteObject(v15);
  }
  v19 = CreatePen(0, 1, color);
  v20 = v19;
  if ( !v19 )
    return 0LL;
  v21 = SelectObject(a2, v19);
  v22 = a3[1];
  v23 = v21;
  for ( j = *a3; j < v9; j += 4 )
  {
    MoveToEx(a2, j, v10, 0LL);
    LineTo(a2, v9, v22);
    v22 += 4;
  }
  SelectObject(a2, v23);
  DeleteObject(v20);
  v25 = CreatePen(0, 1, SysColor);
  v26 = v25;
  if ( !v25 )
    return 0LL;
  v27 = SelectObject(a2, v25);
  v28 = *a3 + 1;
  v29 = a3[1] + 1;
  while ( v28 < v9 )
  {
    MoveToEx(a2, v28, v10, 0LL);
    LineTo(a2, v9, v29);
    v30 = v28 + 1;
    v31 = v29 + 1;
    MoveToEx(a2, v30, v10, 0LL);
    LineTo(a2, v9, v31);
    v28 = v30 + 3;
    v29 = v31 + 3;
  }
  SelectObject(a2, v27);
  DeleteObject(v26);
  return 1LL;
}
