/*
 * XREFs of sub_1804AF5A0 @ 0x1804AF5A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801EEF78 @ 0x1801EEF78 (sub_1801EEF78.c)
 *     sub_180268CB4 @ 0x180268CB4 (sub_180268CB4.c)
 *     sub_1804AF4B0 @ 0x1804AF4B0 (sub_1804AF4B0.c)
 */

__int64 __fastcall sub_1804AF5A0(HWND hDlg, int a2, __int16 a3, LONG_PTR a4)
{
  LONG_PTR WindowLongPtrW; // r14
  int v9; // edi
  HWND v11; // rax
  __int64 v12; // r8
  int v13; // eax
  HWND v14; // rax
  UINT v15; // r8d
  HWND v16; // rax
  HWND v17; // rax
  HWND v18; // rax
  UINT v19; // r8d
  HWND v20; // rax
  HWND DlgItem; // rax
  HWND v22; // rax
  HWND v23; // rax
  DWORD BinaryType; // [rsp+30h] [rbp-258h] BYREF
  DWORD pcchOut[3]; // [rsp+34h] [rbp-254h] BYREF
  WCHAR ApplicationName[264]; // [rsp+40h] [rbp-248h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(hDlg, 16);
  v9 = a2 - 272;
  if ( !v9 )
  {
    SetWindowLongPtrW(hDlg, 16, a4);
    *(_QWORD *)(a4 + 24) = hDlg;
    if ( *(_DWORD *)(a4 + 32) )
      v13 = sub_1804AF4B0(a4, ApplicationName, v12);
    else
      v13 = 0;
    if ( (unsigned int)(v13 - 1) > 0x102 )
    {
      CheckDlgButton(hDlg, 12306, 1u);
      DlgItem = GetDlgItem(hDlg, 12306);
      EnableWindow(DlgItem, 0);
      v22 = GetDlgItem(hDlg, 13321);
      EnableWindow(v22, 0);
    }
    else
    {
      if ( GetBinaryTypeW(ApplicationName, &BinaryType) && BinaryType == 2 )
      {
        if ( (sub_180268CB4(*(int (__fastcall ****)(_QWORD, void *, __int64 *))(a4 + 8), 0, 0) & 0x400) != 0 )
        {
          v14 = GetDlgItem(hDlg, 12306);
          EnableWindow(v14, 1);
          v15 = 1;
        }
        else
        {
          v16 = GetDlgItem(hDlg, 12306);
          EnableWindow(v16, 1);
          v15 = 0;
        }
        CheckDlgButton(hDlg, 12306, v15);
      }
      else
      {
        CheckDlgButton(hDlg, 12306, 1u);
        v17 = GetDlgItem(hDlg, 12306);
        EnableWindow(v17, 0);
      }
      if ( AssocQueryStringW(0, ASSOCSTR_COMMAND, ApplicationName, L"runas", 0LL, pcchOut) >= 0 && pcchOut[0] )
      {
        v18 = GetDlgItem(hDlg, 13321);
        EnableWindow(v18, 1);
        v19 = ((unsigned int)sub_180268CB4(*(int (__fastcall ****)(_QWORD, void *, __int64 *))(a4 + 8), 0, 0) >> 13) & 1;
      }
      else
      {
        v20 = GetDlgItem(hDlg, 13321);
        EnableWindow(v20, 0);
        v19 = 0;
      }
      CheckDlgButton(hDlg, 13321, v19);
    }
    v23 = GetDlgItem(hDlg, 12306);
    *(_DWORD *)(a4 + 64) = IsWindowEnabled(v23);
    *(_DWORD *)(a4 + 68) = IsDlgButtonChecked(hDlg, 12306);
    *(_DWORD *)(a4 + 72) = IsDlgButtonChecked(hDlg, 13321);
    return 1LL;
  }
  if ( v9 != 1 )
    return 0LL;
  if ( a3 == 1 )
  {
    v11 = GetDlgItem(hDlg, 12306);
    *(_DWORD *)(WindowLongPtrW + 64) = IsWindowEnabled(v11);
    *(_DWORD *)(WindowLongPtrW + 68) = IsDlgButtonChecked(hDlg, 12306);
    *(_DWORD *)(WindowLongPtrW + 72) = IsDlgButtonChecked(hDlg, 13321);
  }
  else if ( a3 != 2 )
  {
    if ( a3 == 12306 || a3 == 13321 )
      *(_DWORD *)(WindowLongPtrW + 36) = 1;
    return 1LL;
  }
  sub_1801EEF78(hDlg, 13057, 0LL);
  *(_QWORD *)(WindowLongPtrW + 24) = 0LL;
  EndDialog(hDlg, a3 != 2);
  return 1LL;
}
