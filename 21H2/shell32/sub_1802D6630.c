/*
 * XREFs of sub_1802D6630 @ 0x1802D6630
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BD70 @ 0x18002BD70 (sub_18002BD70.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1801EEF78 @ 0x1801EEF78 (sub_1801EEF78.c)
 *     sub_18025D460 @ 0x18025D460 (sub_18025D460.c)
 *     sub_1802D5C80 @ 0x1802D5C80 (sub_1802D5C80.c)
 *     sub_1802D5CF0 @ 0x1802D5CF0 (sub_1802D5CF0.c)
 *     sub_1802D688C @ 0x1802D688C (sub_1802D688C.c)
 *     sub_1802D6BB8 @ 0x1802D6BB8 (sub_1802D6BB8.c)
 *     sub_1802D6C64 @ 0x1802D6C64 (sub_1802D6C64.c)
 *     sub_1802D6CF8 @ 0x1802D6CF8 (sub_1802D6CF8.c)
 *     sub_1802D7194 @ 0x1802D7194 (sub_1802D7194.c)
 *     sub_1802D72CC @ 0x1802D72CC (sub_1802D72CC.c)
 */

__int64 __fastcall sub_1802D6630(HWND hWnd, int a2, int a3, LONG_PTR a4)
{
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v9; // rbx
  int v10; // edi
  int v11; // edi
  int v12; // edi
  int v13; // edi
  int v14; // edi
  int v15; // edi
  HWND DlgItem; // rax
  int DriveNumberW; // eax
  __int64 v18; // rcx
  HWND Parent; // rax
  void *v21; // rbp
  volatile signed __int32 *v22; // rcx
  volatile signed __int32 *v23; // rcx

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 16);
  v9 = WindowLongPtrW;
  v10 = a2 - 2;
  if ( !v10 )
  {
    if ( WindowLongPtrW )
    {
      v21 = *(void **)(WindowLongPtrW + 104);
      if ( v21 )
      {
        sub_18002BD70(*(_QWORD **)(WindowLongPtrW + 104));
        sub_18011498C(v21);
      }
      *(_QWORD *)(v9 + 104) = 0LL;
      v22 = *(volatile signed __int32 **)(v9 + 112);
      *(_QWORD *)(v9 + 112) = 0LL;
      if ( v22 )
        sub_1802D5C80(v22);
      v23 = *(volatile signed __int32 **)(v9 + 120);
      *(_QWORD *)(v9 + 120) = 0LL;
      if ( v23 )
        sub_1802D5CF0(v23);
    }
    sub_1801EEF78(hWnd, 14400, 0LL);
    return 1LL;
  }
  v11 = v10 - 4;
  if ( !v11 )
  {
    if ( (_WORD)a3 && WindowLongPtrW )
    {
      sub_1802D6BB8(WindowLongPtrW);
      sub_1802D7194(*(HWND *)(v9 + 128));
    }
    return 0LL;
  }
  v12 = v11 - 37;
  if ( !v12 )
  {
    sub_1802D6C64(WindowLongPtrW, a4);
    return 1LL;
  }
  v13 = v12 - 35;
  if ( v13 )
  {
    v14 = v13 - 194;
    if ( !v14 )
    {
      SetWindowLongPtrW(hWnd, 16, a4);
      *(_QWORD *)(a4 + 128) = hWnd;
      sub_1802D6CF8(a4);
      return 1LL;
    }
    v15 = v14 - 1;
    if ( v15 )
    {
      if ( v15 == 851 )
      {
        sub_1802D72CC(WindowLongPtrW);
        DlgItem = GetDlgItem(hWnd, 14411);
        RedrawWindow(DlgItem, 0LL, 0LL, 5u);
        return 1LL;
      }
      return 0LL;
    }
    if ( (unsigned __int16)a3 == 13105 || (unsigned __int16)a3 == 13158 )
      goto LABEL_15;
    if ( (unsigned __int16)a3 != 14401 )
    {
      if ( (unsigned __int16)a3 == 14428 )
      {
        DriveNumberW = PathGetDriveNumberW(*(LPCWSTR *)(*(_QWORD *)(WindowLongPtrW + 112) + 8LL));
        sub_18025D460(v18, DriveNumberW);
      }
      return 1LL;
    }
    if ( HIWORD(a3) == 768 )
    {
LABEL_15:
      Parent = GetParent(hWnd);
      SendMessageW(Parent, 0x468u, (WPARAM)hWnd, 0LL);
    }
  }
  else
  {
    if ( *(_DWORD *)(a4 + 16) == -202 )
    {
      if ( !(unsigned int)sub_1802D688C(WindowLongPtrW) )
        SetWindowLongPtrW(hWnd, 0, 2LL);
      return 1LL;
    }
    if ( *(_DWORD *)(a4 + 16) != -200 )
      return 0LL;
  }
  return 1LL;
}
