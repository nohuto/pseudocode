/*
 * XREFs of sub_1802AB254 @ 0x1802AB254
 * Callers:
 *     sub_1802AB020 @ 0x1802AB020 (sub_1802AB020.c)
 * Callees:
 *     sub_180025944 @ 0x180025944 (sub_180025944.c)
 *     SHCloneSpecialIDList @ 0x180069B10 (SHCloneSpecialIDList.c)
 *     Shell_GetImageLists @ 0x180081E10 (Shell_GetImageLists.c)
 *     SHELL32_20 @ 0x18008DE20 (SHELL32_20.c)
 *     ILIsEqual @ 0x180094D20 (ILIsEqual.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802A96C4 @ 0x1802A96C4 (sub_1802A96C4.c)
 *     sub_1802A975C @ 0x1802A975C (sub_1802A975C.c)
 *     sub_1802A9F8C @ 0x1802A9F8C (sub_1802A9F8C.c)
 *     sub_1802AA08C @ 0x1802AA08C (sub_1802AA08C.c)
 *     sub_1802AA30C @ 0x1802AA30C (sub_1802AA30C.c)
 *     sub_1802AA858 @ 0x1802AA858 (sub_1802AA858.c)
 */

__int64 __fastcall sub_1802AB254(HWND hWnd, __int64 a2, LONG_PTR a3)
{
  HWND v3; // r14
  LONG_PTR v4; // rdi
  const WCHAR *v5; // rax
  WCHAR *v6; // rbx
  HWND DlgItem; // rax
  HWND v8; // rsi
  UINT uFlags; // ebx
  int v10; // eax
  HWND v11; // rbx
  HWND v12; // rcx
  HWND v13; // rax
  unsigned __int16 *v14; // rcx
  const ITEMIDLIST *v15; // rax
  const ITEMIDLIST *v16; // r15
  LRESULT v17; // rax
  LPARAM v18; // rbx
  ITEMIDLIST *v19; // rcx
  const ITEMIDLIST *v20; // rax
  const ITEMIDLIST *v21; // r13
  LRESULT v22; // rax
  ITEMIDLIST *v23; // r12
  LRESULT v24; // r15
  LONG x; // r14d
  const ITEMIDLIST *v26; // rdi
  ITEMIDLIST *v27; // rax
  ITEMIDLIST *v28; // r12
  LRESULT v29; // rax
  LRESULT v30; // rbx
  char v34[96]; // [rsp+50h] [rbp-B0h] BYREF
  LRESULT v35; // [rsp+B0h] [rbp-50h]
  LPARAM v36; // [rsp+D8h] [rbp-28h]
  LPARAM lParam[7]; // [rsp+F0h] [rbp-10h] BYREF
  tagPOINT Points; // [rsp+128h] [rbp+28h] BYREF
  tagRECT Rect; // [rsp+130h] [rbp+30h] BYREF
  tagRECT v40; // [rsp+140h] [rbp+40h] BYREF

  v3 = hWnd;
  v4 = a3;
  v5 = sub_180025944(hInstance, *(const WCHAR **)(a3 + 32));
  v6 = (WCHAR *)v5;
  if ( v5 )
  {
    SetDlgItemTextW(v3, 14146, v5);
    LocalFree(v6);
  }
  if ( (GetWindowLongW(*(HWND *)v4, -20) & 0x400000) == 0 )
    api_ms_win_shlwapi_ie_l1_1_0_165(v3, 4294967276LL, 0x400000LL, 0LL);
  SetWindowLongPtrW(v3, 16, v4);
  *(_QWORD *)(v4 + 64) = v3;
  DlgItem = GetDlgItem(v3, 14145);
  *(_QWORD *)(v4 + 72) = DlgItem;
  v8 = DlgItem;
  if ( DlgItem )
  {
    Points.x = 0;
    Points.y = 0;
    uFlags = 55;
    GetClientRect(DlgItem, &Rect);
    MapWindowPoints(v8, v3, (LPPOINT)&Rect, 2u);
    *(_QWORD *)(v4 + 80) = GetDlgItem(v3, 14148);
    v10 = *(_DWORD *)(v4 + 40);
    if ( (v10 & 4) == 0 )
    {
      v11 = GetDlgItem(v3, 14147);
      ShowWindow(v11, 0);
      MapWindowPoints(v11, v3, &Points, 1u);
      uFlags = 52;
      Rect.top = Points.y;
      v10 = *(_DWORD *)(v4 + 40);
    }
    v12 = *(HWND *)(v4 + 80);
    if ( (v10 & 0x10) != 0 )
    {
      GetClientRect(v12, &v40);
      SetWindowPos(*(HWND *)(v4 + 80), 0LL, Rect.left, Rect.top, 0, 0, 0x15u);
      uFlags = 52;
      Rect.top += v40.bottom + 4 * GetSystemMetrics(46) - v40.top;
      v13 = GetDlgItem(v3, 14148);
      SHAutoComplete(v13, 0x17u);
    }
    else
    {
      DestroyWindow(v12);
      *(_QWORD *)(v4 + 80) = 0LL;
    }
    if ( Shell_GetImageLists(0LL, (HIMAGELIST *)&v40) )
      SendMessageW(v8, 0x1109u, 0LL, *(LPARAM *)&v40.left);
    sub_1802A9F8C(v8);
    SetWindowPos(v8, 0LL, Rect.left, Rect.top, Rect.right - Rect.left, Rect.bottom - Rect.top, uFlags);
  }
  v14 = *(unsigned __int16 **)(v4 + 8);
  if ( v14 )
  {
    if ( (unsigned __int64)v14 >= 0x10000 )
      v15 = (const ITEMIDLIST *)SHELL32_20(v14);
    else
      v15 = SHCloneSpecialIDList(0LL, (int)v14, 1);
    v16 = v15;
    if ( !v15 )
      goto LABEL_40;
    v17 = sub_1802AA08C(v8, -65536LL, 0LL, v15, 1);
    v18 = v17;
    if ( v17 )
      SendMessageW(v8, 0x1102u, 2uLL, v17);
    v19 = (ITEMIDLIST *)v16;
  }
  else
  {
    v20 = SHCloneSpecialIDList(0LL, 0, 0);
    v21 = v20;
    if ( !v20 )
    {
LABEL_40:
      EndDialog(v3, 0LL);
      return 0LL;
    }
    v22 = sub_1802AA08C(v8, -65536LL, 0LL, v20, 1);
    v18 = v22;
    if ( v22 )
    {
      SendMessageW(v8, 0x1102u, 2uLL, v22);
      *(_QWORD *)&v40.left = SHCloneSpecialIDList(0LL, 17, 0);
      v23 = *(ITEMIDLIST **)&v40.left;
      if ( *(_QWORD *)&v40.left )
      {
        Points.x = 0;
        v24 = SendMessageW(v8, 0x110Au, 4uLL, v18);
        if ( v24 )
        {
          x = Points.x;
          v26 = v23;
          do
          {
            if ( x )
              break;
            v27 = sub_1802AA30C(v8, v24);
            v28 = v27;
            if ( v27 )
            {
              x = ILIsEqual(v27, v26);
              if ( x )
              {
                SendMessageW(v8, 0x1102u, 2uLL, v24);
                SendMessageW(v8, 0x110Bu, 9uLL, v24);
              }
              CoTaskMemFree(v28);
            }
            v24 = SendMessageW(v8, 0x110Au, 1uLL, v24);
          }
          while ( v24 );
          v4 = a3;
          v3 = hWnd;
          v23 = *(ITEMIDLIST **)&v40.left;
        }
        CoTaskMemFree(v23);
      }
    }
    v19 = (ITEMIDLIST *)v21;
  }
  CoTaskMemFree(v19);
  if ( !v18 )
    goto LABEL_40;
  v29 = SendMessageW(v8, 0x110Au, 9uLL, 0LL);
  v30 = v29;
  if ( v29 )
  {
    LODWORD(lParam[0]) = 4;
    lParam[1] = v29;
    SendMessageW(v8, 0x113Eu, 0LL, (LPARAM)lParam);
    v36 = lParam[6];
    v35 = v30;
    sub_1802AA858(v4, (__int64)v34);
  }
  sub_1802A96C4(v3, *(_DWORD *)(v4 + 40));
  sub_1802A975C(v4, 1LL, 0LL);
  return 1LL;
}
