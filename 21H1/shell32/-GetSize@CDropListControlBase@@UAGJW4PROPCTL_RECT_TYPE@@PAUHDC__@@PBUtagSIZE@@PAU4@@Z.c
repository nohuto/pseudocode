/*
 * XREFs of ?GetSize@CDropListControlBase@@UAGJW4PROPCTL_RECT_TYPE@@PAUHDC__@@PBUtagSIZE@@PAU4@@Z @ 0x69B0D2D0
 * Callers:
 *     ?GetSize@CDropListControlBase@@W3AGJW4PROPCTL_RECT_TYPE@@PAUHDC__@@PBUtagSIZE@@PAU4@@Z @ 0x699ACA50 (-GetSize@CDropListControlBase@@W3AGJW4PROPCTL_RECT_TYPE@@PAUHDC__@@PBUtagSIZE@@PAU4@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetFont@CPropertyControlBase@@IAEPAUHFONT__@@PAU2@@Z @ 0x698BEB3C (-GetFont@CPropertyControlBase@@IAEPAUHFONT__@@PAU2@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CDropListControlBase::GetSize(int a1, int a2, HWND hWnd, int a4, LONG *a5)
{
  HDC DC; // eax
  int v6; // ecx
  LONG *v7; // edi
  int v8; // esi
  HDC v9; // ebx
  HFONT v10; // ecx
  CPropertyControlBase *v11; // esi
  HFONT Font; // eax
  unsigned int v13; // ecx
  int v14; // eax
  int v15; // esi
  LONG v16; // eax
  LONG v17; // ecx
  bool v18; // sf
  int v19; // esi
  int v20; // esi
  int v21; // esi
  WCHAR *v23; // [esp-4h] [ebp-40h]
  int v24; // [esp+14h] [ebp-28h]
  HGDIOBJ h; // [esp+18h] [ebp-24h]
  CPropertyControlBase *v26; // [esp+1Ch] [ebp-20h]
  LPCWSTR lpchText; // [esp+20h] [ebp-1Ch] BYREF
  tagRECT rc; // [esp+24h] [ebp-18h] BYREF
  unsigned int v29; // [esp+34h] [ebp-8h] BYREF

  DC = (HDC)hWnd;
  v6 = a1;
  v7 = a5;
  v8 = 1;
  *a5 = 0;
  a5[1] = 0;
  if ( !hWnd )
  {
    DC = GetDC(0);
    v6 = a1;
  }
  v9 = DC;
  if ( DC )
  {
    v29 = 0;
    v26 = (CPropertyControlBase *)(v6 - 32);
    if ( (*(int (__thiscall **)(int, unsigned int *))(*(_DWORD *)(v6 - 32) + 128))(v6 - 32, &v29) >= 0 )
    {
      h = 0;
      v11 = v26;
      if ( v9 != (HDC)hWnd )
      {
        Font = CPropertyControlBase::GetFont(v26, v10);
        h = SelectObject(v9, Font);
      }
      v13 = 0;
      v24 = 0;
      do
      {
        if ( v13 >= v29 )
          break;
        v14 = *(_DWORD *)v11;
        lpchText = 0;
        v15 = (*(int (__thiscall **)(CPropertyControlBase *, unsigned int, LPCWSTR *))(v14 + 124))(v26, v13, &lpchText);
        if ( v15 >= 0 )
        {
          memset(&rc, 0, sizeof(rc));
          DrawTextW(v9, lpchText, -1, &rc, 0xE20u);
          v7 = a5;
          v16 = *a5;
          if ( *a5 <= rc.right - rc.left )
            v16 = rc.right - rc.left;
          v17 = a5[1];
          *a5 = v16;
          if ( v17 <= rc.bottom - rc.top )
            v17 = rc.bottom - rc.top;
          v23 = (WCHAR *)lpchText;
          a5[1] = v17;
          CoTaskMemFree(v23);
        }
        v13 = v24 + 1;
        v18 = v15 < 0;
        v11 = v26;
        ++v24;
      }
      while ( !v18 );
      if ( v9 != (HDC)hWnd )
        SelectObject(v9, h);
    }
    v19 = 2 * GetSystemMetrics(7);
    v20 = GetSystemMetrics(45) + v19;
    *v7 += v20 + GetSystemMetrics(2);
    v21 = 2 * GetSystemMetrics(8);
    v7[1] += v21 + GetSystemMetrics(46);
    return 0;
  }
  return v8;
}
