/*
 * XREFs of ?_LinkAdvancedDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1804AE360
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z @ 0x1801ECE68 (-ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z.c)
 *     SetLinkFlags @ 0x180267964 (SetLinkFlags.c)
 *     ?_GetTargetOfLink@@YAHPEAULINKPROP_DATA@@PEAGI@Z @ 0x1804AE270 (-_GetTargetOfLink@@YAHPEAULINKPROP_DATA@@PEAGI@Z.c)
 */

__int64 __fastcall _LinkAdvancedDlgProc(HWND a1, int a2, __int16 a3, LONG_PTR a4)
{
  LONG_PTR WindowLongPtrW; // r14
  int v9; // edi
  HWND v11; // rax
  __int64 v12; // r8
  int TargetOfLink; // eax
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

  WindowLongPtrW = GetWindowLongPtrW(a1, 16);
  v9 = a2 - 272;
  if ( !v9 )
  {
    SetWindowLongPtrW(a1, 16, a4);
    *(_QWORD *)(a4 + 24) = a1;
    if ( *(_DWORD *)(a4 + 32) )
      TargetOfLink = _GetTargetOfLink((HWND *)a4, ApplicationName, v12);
    else
      TargetOfLink = 0;
    if ( (unsigned int)(TargetOfLink - 1) > 0x102 )
    {
      CheckDlgButton(a1, 12306, 1u);
      DlgItem = GetDlgItem(a1, 12306);
      EnableWindow(DlgItem, 0);
      v22 = GetDlgItem(a1, 13321);
      EnableWindow(v22, 0);
    }
    else
    {
      if ( GetBinaryTypeW(ApplicationName, &BinaryType) && BinaryType == 2 )
      {
        if ( (SetLinkFlags(*(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(a4 + 8), 0, 0) & 0x400) != 0 )
        {
          v14 = GetDlgItem(a1, 12306);
          EnableWindow(v14, 1);
          v15 = 1;
        }
        else
        {
          v16 = GetDlgItem(a1, 12306);
          EnableWindow(v16, 1);
          v15 = 0;
        }
        CheckDlgButton(a1, 12306, v15);
      }
      else
      {
        CheckDlgButton(a1, 12306, 1u);
        v17 = GetDlgItem(a1, 12306);
        EnableWindow(v17, 0);
      }
      if ( AssocQueryStringW(0, ASSOCSTR_COMMAND, ApplicationName, L"runas", 0LL, pcchOut) >= 0 && pcchOut[0] )
      {
        v18 = GetDlgItem(a1, 13321);
        EnableWindow(v18, 1);
        v19 = ((unsigned int)SetLinkFlags(*(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(a4 + 8), 0, 0) >> 13) & 1;
      }
      else
      {
        v20 = GetDlgItem(a1, 13321);
        EnableWindow(v20, 0);
        v19 = 0;
      }
      CheckDlgButton(a1, 13321, v19);
    }
    v23 = GetDlgItem(a1, 12306);
    *(_DWORD *)(a4 + 64) = IsWindowEnabled(v23);
    *(_DWORD *)(a4 + 68) = IsDlgButtonChecked(a1, 12306);
    *(_DWORD *)(a4 + 72) = IsDlgButtonChecked(a1, 13321);
    return 1LL;
  }
  if ( v9 != 1 )
    return 0LL;
  if ( a3 == 1 )
  {
    v11 = GetDlgItem(a1, 12306);
    *(_DWORD *)(WindowLongPtrW + 64) = IsWindowEnabled(v11);
    *(_DWORD *)(WindowLongPtrW + 68) = IsDlgButtonChecked(a1, 12306);
    *(_DWORD *)(WindowLongPtrW + 72) = IsDlgButtonChecked(a1, 13321);
  }
  else if ( a3 != 2 )
  {
    if ( a3 == 12306 || a3 == 13321 )
      *(_DWORD *)(WindowLongPtrW + 36) = 1;
    return 1LL;
  }
  ReplaceDlgIcon(a1, 13057, 0LL);
  *(_QWORD *)(WindowLongPtrW + 24) = 0LL;
  EndDialog(a1, a3 != 2);
  return 1LL;
}
