/*
 * XREFs of sub_18051C6F4 @ 0x18051C6F4
 * Callers:
 *     sub_18051E1D0 @ 0x18051E1D0 (sub_18051E1D0.c)
 * Callees:
 *     ExtractIconW @ 0x1801D6510 (ExtractIconW.c)
 *     PickIconDlg @ 0x1801D92F0 (PickIconDlg.c)
 *     sub_1801EEF78 @ 0x1801EEF78 (sub_1801EEF78.c)
 *     sub_180447EF4 @ 0x180447EF4 (sub_180447EF4.c)
 *     sub_18051BD30 @ 0x18051BD30 (sub_18051BD30.c)
 *     sub_18051C140 @ 0x18051C140 (sub_18051C140.c)
 *     sub_18051C200 @ 0x18051C200 (sub_18051C200.c)
 *     sub_18051CC68 @ 0x18051CC68 (sub_18051CC68.c)
 *     sub_18051CFF0 @ 0x18051CFF0 (sub_18051CFF0.c)
 *     sub_18051D44C @ 0x18051D44C (sub_18051D44C.c)
 *     sub_18051DCD0 @ 0x18051DCD0 (sub_18051DCD0.c)
 *     sub_18051E4C0 @ 0x18051E4C0 (sub_18051E4C0.c)
 *     sub_18051E500 @ 0x18051E500 (sub_18051E500.c)
 *     sub_18051E540 @ 0x18051E540 (sub_18051E540.c)
 *     sub_18051E580 @ 0x18051E580 (sub_18051E580.c)
 */

__int64 __fastcall sub_18051C6F4(__int64 a1, HWND a2, int a3, int a4, __int64 a5)
{
  __int64 v5; // rdi
  int v8; // r8d
  int v9; // r8d
  int v10; // r8d
  int v11; // r8d
  unsigned int v12; // edx
  HWND v13; // rcx
  bool v14; // zf
  HICON IconW; // rax
  HWND DlgItem; // rax
  HWND v17; // rax
  HWND v18; // rax
  HWND v19; // rax
  HWND v20; // rax
  int v21; // ecx
  int v22; // eax

  v5 = 1LL;
  v8 = a3 - 2;
  if ( !v8 )
  {
    sub_180447EF4(a1);
    return v5;
  }
  v9 = v8 - 44;
  if ( !v9 )
    return -1LL;
  v10 = v9 - 32;
  if ( !v10 )
  {
    if ( !*(_DWORD *)(a1 + 444) )
      return 0LL;
    v21 = *(_DWORD *)(a5 + 16);
    if ( v21 == -209 )
    {
      *(_DWORD *)(a1 + 440) = 1;
      return v5;
    }
    if ( v21 != -208 && v21 != -202 )
    {
      if ( v21 == -200 )
        return v5;
      return 0LL;
    }
    goto LABEL_47;
  }
  v11 = v10 - 194;
  if ( v11 )
  {
    if ( v11 != 1 )
      return 0LL;
    if ( !*(_DWORD *)(a1 + 444) )
    {
      if ( (_WORD)a4 != 2 )
        return 0LL;
      *(_DWORD *)(a1 + 440) = 1;
      v13 = *(HWND *)(a1 + 424);
      return EndDialog(v13, 1LL);
    }
    if ( (unsigned __int16)a4 > 0x8766u )
    {
      switch ( (unsigned __int16)a4 )
      {
        case 0x8768u:
          v12 = 1;
          goto LABEL_17;
        case 0x876Au:
          if ( (unsigned int)sub_18051DCD0(a1) )
            return v5;
          *(_DWORD *)(a1 + 996) = 1;
          *(_DWORD *)(a1 + 992) = 0;
          goto LABEL_34;
        case 0x876Bu:
          if ( !PickIconDlg(a2, (PWSTR)(a1 + 464), 0x104u, (int *)(a1 + 984)) )
            return v5;
          IconW = ExtractIconW(hInstance, (LPCWSTR)(a1 + 464), *(_DWORD *)(a1 + 984));
          if ( IconW )
            sub_1801EEF78(*(HWND *)(a1 + 424), 34670, (WPARAM)IconW);
          *(_DWORD *)(a1 + 988) = 1;
          goto LABEL_34;
      }
      if ( (unsigned __int16)a4 != 34668 )
        return 0LL;
      v14 = HIWORD(a4) == 1;
    }
    else
    {
      if ( (unsigned __int16)a4 != 34662 )
      {
        if ( (unsigned __int16)a4 != 1 )
        {
          if ( (unsigned __int16)a4 != 2 )
          {
            if ( (unsigned __int16)a4 != 34658 )
            {
              if ( (unsigned __int16)a4 == 34659 )
              {
                sub_18051BD30((_QWORD *)a1);
                return v5;
              }
              if ( (unsigned __int16)a4 == 34660 )
              {
                sub_18051C140((__int64 *)a1);
                return v5;
              }
              return 0LL;
            }
            v12 = 0;
LABEL_17:
            sub_18051C200((_DWORD *)a1, v12);
            return v5;
          }
          v13 = *(HWND *)(a1 + 424);
          *(_DWORD *)(a1 + 440) = 1;
          return EndDialog(v13, 1LL);
        }
LABEL_47:
        v22 = sub_18051CC68(a1);
        v13 = *(HWND *)(a1 + 424);
        if ( v22 < 0 )
        {
          SetWindowLongPtrW(v13, 0, -1LL);
          return v5;
        }
        return EndDialog(v13, 1LL);
      }
      v14 = HIWORD(a4) == 0;
    }
    if ( !v14 )
      return v5;
LABEL_34:
    *(_DWORD *)(a1 + 40) = 1;
    sub_18051D44C(a1);
    return v5;
  }
  *(_DWORD *)(a1 + 444) = (int)sub_18051CFF0() >= 0;
  if ( *(_DWORD *)(a1 + 44) )
  {
    sub_18051E4C0(a1, 0LL);
    sub_18051E580(a1, 0LL);
    sub_18051E540(a1, 0LL);
    sub_18051E500(a1, 0LL);
    DlgItem = GetDlgItem(a2, 34668);
    EnableWindow(DlgItem, 0);
    v17 = GetDlgItem(a2, 34662);
    EnableWindow(v17, 0);
    v18 = GetDlgItem(a2, 34663);
    EnableWindow(v18, 0);
    v19 = GetDlgItem(a2, 34667);
    EnableWindow(v19, 0);
    v20 = GetDlgItem(a2, 34666);
    EnableWindow(v20, 0);
  }
  return v5;
}
