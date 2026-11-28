/*
 * XREFs of ?_DrawChevron@CMenuToolbarBase@@IAEXPAUHDC__@@PAUtagRECT@@HH@Z @ 0x69CDF6CF
 * Callers:
 *     ?v_OnCustomDraw@CMenuToolbarBase@@MAEJPAUtagNMCUSTOMDRAWINFO@@@Z @ 0x69CE1730 (-v_OnCustomDraw@CMenuToolbarBase@@MAEJPAUtagNMCUSTOMDRAWINFO@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?SHOutlineRect@@YGXPAUHDC__@@PBUtagRECT@@K@Z @ 0x69CDB859 (-SHOutlineRect@@YGXPAUHDC__@@PBUtagRECT@@K@Z.c)
 */

void __thiscall CMenuToolbarBase::_DrawChevron(CMenuToolbarBase *this, HDC a2, struct tagRECT *a3, int a4, int a5)
{
  HDC v5; // ebx
  int v6; // eax
  int v7; // edi
  CMenuToolbarBase *v8; // esi
  unsigned int v9; // eax
  HWND v10; // ebx
  unsigned int v11; // edi
  int v12; // esi
  int v13; // eax
  LONG v14; // eax
  HGDIOBJ v15; // eax
  int v16; // edx
  int v17; // esi
  int v18; // ecx
  int v19; // eax
  DWORD SysColor; // eax
  COLORREF v21; // eax
  int v22; // ecx
  int v23; // esi
  int v24; // eax
  _BYTE v25[12]; // [esp-4h] [ebp-24Ch]
  LPARAM v26; // [esp+0h] [ebp-248h]
  LPARAM v27; // [esp+0h] [ebp-248h]
  int v28; // [esp+Ch] [ebp-23Ch]
  int h; // [esp+10h] [ebp-238h]
  int v30; // [esp+1Ch] [ebp-22Ch]
  HGDIOBJ v31; // [esp+1Ch] [ebp-22Ch]
  HGDIOBJ v32; // [esp+20h] [ebp-228h]
  int y; // [esp+28h] [ebp-220h]
  int ya; // [esp+28h] [ebp-220h]
  int yb; // [esp+28h] [ebp-220h]
  LONG x; // [esp+2Ch] [ebp-21Ch]
  int xa; // [esp+2Ch] [ebp-21Ch]
  tagRECT rc; // [esp+30h] [ebp-218h] BYREF
  WCHAR Buffer[258]; // [esp+40h] [ebp-208h] BYREF

  v5 = a2;
  v6 = *((_DWORD *)this + 5);
  rc = *a3;
  rc.left += 3;
  rc.right -= 3;
  v30 = *(_DWORD *)(v6 + 156);
  v28 = 4 * ((*(_DWORD *)(v30 + 16) - 4) / 4) + 4;
  x = ((rc.left + rc.right) >> 1) - v28 / 4;
  v7 = (4 * ((*(_DWORD *)(v30 + 16) - 4) / 4) + 1) >> 2;
  h = v7;
  v8 = this;
  y = (rc.bottom + rc.top) / 2 - 2 * v7 - 1;
  if ( (*((_DWORD *)this + 6) & 0x1000) != 0 )
  {
    *(_DWORD *)v25 = 512;
    memset(Buffer, 0, *(size_t *)v25);
    if ( LoadStringW(g_hinst, 0x3066u, Buffer, 256) )
    {
      v9 = SendMessageW((HWND)*((_DWORD *)this + 2), 0x419u, *((unsigned int *)this + 9), *(LPARAM *)&v25[4]);
      v10 = (HWND)*((_DWORD *)this + 2);
      v11 = v9;
      v12 = 2 * (unsigned __int16)SendMessageW(v10, 0x456u, 0LL, v26);
      v13 = SendMessageW(v10, 0x461u, v11, v27);
      v5 = a2;
      v14 = v12 + v13;
      v7 = h;
    }
    else
    {
      v14 = ((rc.left + rc.right) >> 1) - v28 / 4 + v28 - 1 + 12;
    }
    xa = v14;
    v15 = SelectObject(v5, *(HGDIOBJ *)(*(_DWORD *)(*((_DWORD *)this + 5) + 156) + 44));
    v16 = xa;
    *((_DWORD *)this + 18) = xa + v28;
    v17 = -v7;
    v32 = v15;
    v18 = y + 2 * v7;
    if ( -v7 <= v7 )
    {
      v19 = v18 - v7;
      ya = v18 - v7;
      do
      {
        PatBlt(v5, v16, v19, 1, v7, 0xF00021u);
        PatBlt(v5, xa + 2 * v7, ya, 1, v7, 0xF00021u);
        v16 = ((v17++ >> 31) & 2) + xa - 1;
        xa = v16;
        v19 = ++ya;
      }
      while ( v17 <= v7 );
      v15 = v32;
    }
  }
  else
  {
    if ( a4 && !*((_DWORD *)this + 19) )
    {
      if ( *(_DWORD *)(v30 + 76) )
      {
        SysColor = GetSysColor(29);
        SHFillRectClr(a2, a3, SysColor);
        v21 = GetSysColor(13);
        SHOutlineRect(&a3->left, a2, v21, *(const struct tagRECT **)&v25[4], *(unsigned int *)&v25[8]);
      }
      else
      {
        InflateRect(&rc, 0, -3);
        SHFillRectClr(a2, &rc, *(_DWORD *)(*(_DWORD *)(*((_DWORD *)v8 + 5) + 156) + 60));
        DrawEdge(a2, &rc, 4 * (a5 != 0) + 4, 0xFu);
        v8 = this;
        if ( a5 )
        {
          ++y;
          ++x;
        }
      }
    }
    v15 = SelectObject(a2, *(HGDIOBJ *)(*(_DWORD *)(*((_DWORD *)v8 + 5) + 156) + 44));
    v22 = y + 1;
    v31 = v15;
    v23 = -v7;
    yb = y + 1;
    if ( -v7 <= v7 )
    {
      v24 = x;
      do
      {
        PatBlt(a2, v24, v22, 1, v7, 0xF00021u);
        PatBlt(a2, x, yb + 2 * v7, 1, v7, 0xF00021u);
        v22 = ((v23++ >> 31) & 2) + yb - 1;
        yb = v22;
        v24 = ++x;
      }
      while ( v23 <= v7 );
      v15 = v31;
    }
  }
  SelectObject(v5, v15);
}
