/*
 * XREFs of sub_1803E0F34 @ 0x1803E0F34
 * Callers:
 *     sub_1803DF878 @ 0x1803DF878 (sub_1803DF878.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803E1798 @ 0x1803E1798 (sub_1803E1798.c)
 */

__int64 __fastcall sub_1803E0F34(__int64 a1, __int64 a2)
{
  __int64 v2; // r15
  HWND v5; // rcx
  tagRECT v6; // xmm6
  LONG v7; // r13d
  LONG v8; // ebx
  HWND v9; // rcx
  HWND v10; // rdx
  unsigned int v11; // r8d
  HWND v12; // rcx
  HWND v13; // rdx
  unsigned int v14; // r8d
  HWND v15; // rcx
  HWND v16; // rdx
  unsigned int v17; // r8d
  HWND v18; // rcx
  HWND v19; // rdx
  unsigned int v20; // r8d
  DWORD SysColor; // eax
  int SystemMetrics; // edi
  unsigned int v23; // ecx
  HWND v24; // rdx
  HWND v25; // rcx
  HWND v26; // rdx
  unsigned int v27; // eax
  HWND v28; // rcx
  HWND v29; // rdx
  unsigned int v30; // eax
  HWND v31; // rcx
  HWND v32; // rdx
  HWND v33; // rcx
  tagRECT pRect; // [rsp+48h] [rbp-49h] BYREF
  SIZE psz; // [rsp+58h] [rbp-39h] BYREF
  tagRECT rect; // [rsp+60h] [rbp-31h] BYREF
  tagRECT Rect; // [rsp+78h] [rbp-19h] BYREF
  tagPOINT Points[2]; // [rsp+88h] [rbp-9h] BYREF

  v2 = 0LL;
  if ( *(_DWORD *)(a2 + 16) == -1502 )
    return sub_1803E1798(a1, *(unsigned int *)(a2 + 24), *(_DWORD *)(a2 + 28) & 5, 0LL);
  if ( *(_DWORD *)(a2 + 16) == -12 && *(_DWORD *)(a2 + 24) == 1 && !*(_QWORD *)(a2 + 56) )
  {
    if ( GetClipBox(*(HDC *)(a2 + 32), &rect) == 1 )
      rect = *(tagRECT *)(a2 + 40);
    v5 = *(HWND *)(a1 + 48);
    Rect = 0LL;
    GetClientRect(v5, &Rect);
    *(tagRECT *)&Points[0].x = Rect;
    Rect.left = _mm_cvtsi128_si32((__m128i)Rect) + dword_180700DD4 + qword_180700DD8;
    v6 = Rect;
    Points[1].x = Rect.left;
    v7 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)Rect, 8)) - GetSystemMetrics(45);
    v8 = _mm_cvtsi128_si32((__m128i)v6) + GetSystemMetrics(45);
    psz.cx = v8;
    if ( *(_QWORD *)(a1 + 192) )
    {
      MapWindowPoints(*(HWND *)(a1 + 48), *(HWND *)a2, Points, 2u);
      DrawThemeBackground(*(HTHEME *)(a1 + 192), *(HDC *)(a2 + 32), 13, 0, (LPCRECT)Points, &rect);
      if ( GetThemePartSize(*(HTHEME *)(a1 + 192), *(HDC *)(a2 + 32), 15, 0, 0LL, TS_TRUE, &psz) >= 0 )
      {
        v9 = *(HWND *)(a1 + 48);
        v10 = *(HWND *)a2;
        v11 = ((unsigned int)(*(_DWORD *)(a1 + 228) + *(_DWORD *)(a1 + 224)) >> 1) - psz.cy / 2;
        pRect.left = v8;
        pRect.right = v7;
        pRect.top = v11 - 1;
        pRect.bottom = psz.cy + v11 - 1;
        MapWindowPoints(v9, v10, (LPPOINT)&pRect, 2u);
        DrawThemeBackground(*(HTHEME *)(a1 + 192), *(HDC *)(a2 + 32), 15, 0, &pRect, &rect);
        v12 = *(HWND *)(a1 + 48);
        v13 = *(HWND *)a2;
        v14 = ((unsigned int)(*(_DWORD *)(a1 + 228) + *(_DWORD *)(a1 + 232)) >> 1) - psz.cy / 2;
        pRect.left = v8;
        pRect.right = v7;
        pRect.top = v14 - 1;
        pRect.bottom = psz.cy + v14 - 1;
        MapWindowPoints(v12, v13, (LPPOINT)&pRect, 2u);
        DrawThemeBackground(*(HTHEME *)(a1 + 192), *(HDC *)(a2 + 32), 15, 0, &pRect, &rect);
        v15 = *(HWND *)(a1 + 48);
        v16 = *(HWND *)a2;
        v17 = ((unsigned int)(*(_DWORD *)(a1 + 232) + *(_DWORD *)(a1 + 236)) >> 1) - psz.cy / 2;
        pRect.left = v8;
        pRect.right = v7;
        pRect.top = v17 - 1;
        pRect.bottom = psz.cy + v17 - 1;
        MapWindowPoints(v15, v16, (LPPOINT)&pRect, 2u);
        DrawThemeBackground(*(HTHEME *)(a1 + 192), *(HDC *)(a2 + 32), 15, 0, &pRect, &rect);
        v18 = *(HWND *)(a1 + 48);
        v19 = *(HWND *)a2;
        v20 = ((unsigned int)(*(_DWORD *)(a1 + 236) + *(_DWORD *)(a1 + 240)) >> 1) - psz.cy / 2;
        pRect.left = v8;
        pRect.right = v7;
        pRect.top = v20 - 1;
        pRect.bottom = psz.cy + v20 - 1;
        MapWindowPoints(v18, v19, (LPPOINT)&pRect, 2u);
        DrawThemeBackground(*(HTHEME *)(a1 + 192), *(HDC *)(a2 + 32), 15, 0, &pRect, &rect);
      }
    }
    else
    {
      SysColor = GetSysColor(4);
      api_ms_win_shlwapi_ie_l1_1_0_197(*(_QWORD *)(a2 + 32), &rect, SysColor);
      SystemMetrics = GetSystemMetrics(46);
      v23 = (unsigned int)(*(_DWORD *)(a1 + 228) + *(_DWORD *)(a1 + 224)) >> 1;
      pRect.right = v7;
      v24 = *(HWND *)a2;
      pRect.left = psz.cx;
      pRect.top = v23 - SystemMetrics / 2 - 1;
      v25 = *(HWND *)(a1 + 48);
      pRect.bottom = pRect.top + SystemMetrics;
      MapWindowPoints(v25, v24, (LPPOINT)&pRect, 2u);
      DrawEdge(*(HDC *)(a2 + 32), &pRect, 6u, 2u);
      v26 = *(HWND *)a2;
      v27 = ((unsigned int)(*(_DWORD *)(a1 + 228) + *(_DWORD *)(a1 + 232)) >> 1) - SystemMetrics / 2;
      pRect.left = psz.cx;
      v28 = *(HWND *)(a1 + 48);
      pRect.top = v27 - 1;
      pRect.bottom = SystemMetrics + v27 - 1;
      pRect.right = v7;
      MapWindowPoints(v28, v26, (LPPOINT)&pRect, 2u);
      DrawEdge(*(HDC *)(a2 + 32), &pRect, 6u, 2u);
      v29 = *(HWND *)a2;
      v30 = ((unsigned int)(*(_DWORD *)(a1 + 232) + *(_DWORD *)(a1 + 236)) >> 1) - SystemMetrics / 2;
      pRect.left = psz.cx;
      v31 = *(HWND *)(a1 + 48);
      pRect.top = v30 - 1;
      pRect.bottom = SystemMetrics + v30 - 1;
      pRect.right = v7;
      MapWindowPoints(v31, v29, (LPPOINT)&pRect, 2u);
      DrawEdge(*(HDC *)(a2 + 32), &pRect, 6u, 2u);
      v32 = *(HWND *)a2;
      pRect.top = ((unsigned int)(*(_DWORD *)(a1 + 236) + *(_DWORD *)(a1 + 240)) >> 1) - SystemMetrics / 2 - 1;
      pRect.left = psz.cx;
      v33 = *(HWND *)(a1 + 48);
      pRect.bottom = SystemMetrics + pRect.top;
      pRect.right = v7;
      MapWindowPoints(v33, v32, (LPPOINT)&pRect, 2u);
      DrawEdge(*(HDC *)(a2 + 32), &pRect, 6u, 2u);
    }
  }
  return v2;
}
