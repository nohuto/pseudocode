/*
 * XREFs of ?_LinkAdvancedDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69C4A0C0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ReplaceDlgIcon@@YGXPAUHWND__@@IPAUHICON__@@@Z @ 0x69A2AEF2 (-ReplaceDlgIcon@@YGXPAUHWND__@@IPAUHICON__@@@Z.c)
 *     _SetLinkFlags@12 @ 0x69A86847 (_SetLinkFlags@12.c)
 *     ?_GetTargetOfLink@@YGHPAULINKPROP_DATA@@PAGI@Z @ 0x69C49FF5 (-_GetTargetOfLink@@YGHPAULINKPROP_DATA@@PAGI@Z.c)
 */

int __stdcall _LinkAdvancedDlgProc(HWND hWnd, unsigned int a2, __int16 a3, LONG dwNewLong)
{
  _DWORD *WindowLongW; // ebx
  HWND v6; // eax
  struct LINKPROP_DATA *v7; // ecx
  DWORD TargetOfLink; // eax
  HWND DlgItem; // eax
  HWND v10; // eax
  HWND v11; // eax
  HWND v12; // eax
  _DWORD *v13; // ebx
  unsigned int v14; // eax
  HWND v15; // eax
  HWND v16; // eax
  HWND v17; // eax
  HWND v18; // eax
  INT_PTR v19; // [esp-4h] [ebp-228h]
  unsigned __int16 *v20; // [esp+0h] [ebp-224h]
  HICON v21; // [esp+4h] [ebp-220h]
  DWORD pcchOut; // [esp+10h] [ebp-214h] BYREF
  DWORD BinaryType; // [esp+14h] [ebp-210h] BYREF
  WCHAR ApplicationName[260]; // [esp+18h] [ebp-20Ch] BYREF

  WindowLongW = (_DWORD *)GetWindowLongW(hWnd, 8);
  BinaryType = (DWORD)WindowLongW;
  if ( a2 == 272 )
  {
    SetWindowLongW(hWnd, 8, dwNewLong);
    *(_DWORD *)(dwNewLong + 12) = hWnd;
    if ( *(_DWORD *)(dwNewLong + 16) )
      TargetOfLink = _GetTargetOfLink(ApplicationName, dwNewLong, v7, v20, (unsigned int)v21);
    else
      TargetOfLink = 0;
    if ( TargetOfLink && TargetOfLink < 0x104 )
    {
      if ( GetBinaryTypeW(ApplicationName, &BinaryType) && BinaryType == 2 )
      {
        if ( (SetLinkFlags(*(_DWORD **)(dwNewLong + 4), 0, 0) & 0x400) != 0 )
        {
          DlgItem = GetDlgItem(hWnd, 12306);
          EnableWindow(DlgItem, 1);
          CheckDlgButton(hWnd, 12306, 1u);
        }
        else
        {
          v10 = GetDlgItem(hWnd, 12306);
          EnableWindow(v10, 1);
          CheckDlgButton(hWnd, 12306, 0);
        }
      }
      else
      {
        CheckDlgButton(hWnd, 12306, 1u);
        v11 = GetDlgItem(hWnd, 12306);
        EnableWindow(v11, 0);
      }
      if ( AssocQueryStringW(0, ASSOCSTR_COMMAND, ApplicationName, L"runas", 0, &pcchOut) >= 0 && pcchOut )
      {
        v12 = GetDlgItem(hWnd, 13321);
        EnableWindow(v12, 1);
        v13 = (_DWORD *)dwNewLong;
        v14 = SetLinkFlags(*(_DWORD **)(dwNewLong + 4), 0, 0);
        CheckDlgButton(hWnd, 13321, (v14 >> 13) & 1);
LABEL_29:
        v18 = GetDlgItem(hWnd, 12306);
        v13[10] = IsWindowEnabled(v18);
        v13[11] = IsDlgButtonChecked(hWnd, 12306);
        v13[12] = IsDlgButtonChecked(hWnd, 13321);
        return 1;
      }
      v15 = GetDlgItem(hWnd, 13321);
      EnableWindow(v15, 0);
      CheckDlgButton(hWnd, 13321, 0);
    }
    else
    {
      CheckDlgButton(hWnd, 12306, 1u);
      v16 = GetDlgItem(hWnd, 12306);
      EnableWindow(v16, 0);
      v17 = GetDlgItem(hWnd, 13321);
      EnableWindow(v17, 0);
    }
    v13 = (_DWORD *)dwNewLong;
    goto LABEL_29;
  }
  if ( a2 != 273 )
    return 0;
  if ( a3 == 1 )
  {
    v6 = GetDlgItem(hWnd, 12306);
    WindowLongW[10] = IsWindowEnabled(v6);
    WindowLongW[11] = IsDlgButtonChecked(hWnd, 12306);
    WindowLongW[12] = IsDlgButtonChecked(hWnd, 13321);
  }
  else if ( a3 != 2 )
  {
    if ( a3 == 12306 || a3 == 13321 )
      WindowLongW[5] = 1;
    return 1;
  }
  ReplaceDlgIcon(0, (unsigned int)v20, v21);
  *(_DWORD *)(BinaryType + 12) = 0;
  LODWORD(v19) = a3 != 2;
  EndDialog(hWnd, v19);
  return 1;
}
