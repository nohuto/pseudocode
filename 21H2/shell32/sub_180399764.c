/*
 * XREFs of sub_180399764 @ 0x180399764
 * Callers:
 *     sub_1803A8AB0 @ 0x1803A8AB0 (sub_1803A8AB0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801EEF78 @ 0x1801EEF78 (sub_1801EEF78.c)
 *     sub_1803991A4 @ 0x1803991A4 (sub_1803991A4.c)
 */

__int64 __fastcall sub_180399764(__int64 a1, HWND a2, int a3, unsigned __int16 a4)
{
  int v6; // r8d
  int v7; // ebx
  HWND DlgItem; // rax
  BOOL v9; // edx
  const WCHAR *v10; // rdx
  int v12; // ebx
  HWND v13; // rax
  int v14; // ebx
  HWND v15; // rax
  int v16; // ebx
  HWND v17; // rax
  HWND v18; // rax
  BOOL v19; // edx
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  v6 = a3 - 272;
  if ( v6 )
  {
    if ( v6 != 1 )
      return 0LL;
    v7 = a4;
    if ( a4 == 1 )
    {
      *(_DWORD *)(a1 + 1340) = IsDlgButtonChecked(a2, 13077);
      *(_DWORD *)(a1 + 1344) = IsDlgButtonChecked(a2, 13158);
      *(_DWORD *)(a1 + 1348) = IsDlgButtonChecked(a2, 13105);
      *(_DWORD *)(a1 + 1352) = IsDlgButtonChecked(a2, 13159);
    }
    else if ( a4 != 2 )
    {
      switch ( a4 )
      {
        case 0x3331u:
          if ( IsDlgButtonChecked(a2, 13105) == 1 )
            CheckDlgButton(a2, 13159, 0);
          return 0LL;
        case 0x3362u:
          v10 = &pszStart;
          if ( *(_QWORD *)(a1 + 24) )
            v10 = *(const WCHAR **)(a1 + 24);
          EfsDetail(a2, v10);
          return 0LL;
        case 0x3367u:
          if ( IsDlgButtonChecked(a2, 13159) == 1 )
          {
            CheckDlgButton(a2, 13105, 0);
            if ( *(_DWORD *)(a1 + 1300) || *(_DWORD *)(*(_QWORD *)(a1 + 1288) + 656LL) || !*(_DWORD *)(a1 + 1324) )
              return 0LL;
            DlgItem = GetDlgItem(a2, 13154);
            v9 = 1;
          }
          else
          {
            DlgItem = GetDlgItem(a2, 13154);
            v9 = 0;
          }
          EnableWindow(DlgItem, v9);
          break;
      }
      return 0LL;
    }
    sub_1801EEF78(a2, 13057, 0LL);
    EndDialog(a2, v7 != 2);
    return 0LL;
  }
  sub_1803991A4(a2, 13077, *(_DWORD *)(a1 + 1312), *(_DWORD *)(a1 + 1340));
  sub_1803991A4(a2, 13158, *(_DWORD *)(a1 + 1316), *(_DWORD *)(a1 + 1344));
  sub_1803991A4(a2, 13105, *(_DWORD *)(a1 + 1320), *(_DWORD *)(a1 + 1348));
  sub_1803991A4(a2, 13159, *(_DWORD *)(a1 + 1324), *(_DWORD *)(a1 + 1352));
  v12 = *(_DWORD *)(a1 + 44);
  v13 = GetDlgItem(a2, 13158);
  EnableWindow(v13, v12);
  v14 = *(_DWORD *)(*(_QWORD *)(a1 + 1288) + 660LL);
  v15 = GetDlgItem(a2, 13105);
  EnableWindow(v15, v14);
  v16 = *(unsigned __int8 *)(a1 + 40);
  v17 = GetDlgItem(a2, 13159);
  EnableWindow(v17, v16);
  if ( !*(_DWORD *)(a1 + 1324) || *(_DWORD *)(*(_QWORD *)(a1 + 1288) + 656LL) )
  {
    v18 = GetDlgItem(a2, 13154);
    v19 = 0;
  }
  else
  {
    v18 = GetDlgItem(a2, 13154);
    v19 = 1;
  }
  EnableWindow(v18, v19);
  LoadStringW(hInstance, (*(_DWORD *)(*(_QWORD *)(a1 + 1288) + 656LL) != 0) + 28961, Buffer, 260);
  SetDlgItemTextW(a2, 13157, Buffer);
  return 1LL;
}
