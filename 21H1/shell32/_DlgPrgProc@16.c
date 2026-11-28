/*
 * XREFs of _DlgPrgProc@16 @ 0x69A19CF0
 * Callers:
 *     <none>
 * Callees:
 *     _ApplyPrgDlg@8 @ 0x69A198B6 (_ApplyPrgDlg@8.c)
 *     _BrowseIcons@8 @ 0x69A19BB3 (_BrowseIcons@8.c)
 *     _InitPrgDlg@8 @ 0x69A19F72 (_InitPrgDlg@8.c)
 *     _SHFusionDialogBoxParam@20 @ 0x69CEE02F (_SHFusionDialogBoxParam@20.c)
 */

int __stdcall DlgPrgProc(HWND hWnd, int a2, int a3, int a4)
{
  void *WindowLongW; // eax
  bool v5; // zf
  HWND Parent; // eax
  _DWORD *v8; // eax
  HWND DlgItem; // eax
  HWND v10; // eax
  HWND v11; // eax
  _BYTE v12[12]; // [esp-4h] [ebp-14h]

  WindowLongW = (void *)GetWindowLongW(hWnd, 8);
  switch ( a2 )
  {
    case 2:
      if ( WindowLongW )
      {
        LocalFree(WindowLongW);
        SetWindowLongW(hWnd, 8, 0);
      }
      break;
    case 78:
      if ( *(_DWORD *)(a4 + 8) == -202 )
        ApplyPrgDlg(hWnd, (int)WindowLongW);
      break;
    case 272:
      *(_DWORD *)v12 = 188;
      v8 = LocalAlloc(0x40u, *(SIZE_T *)v12);
      if ( v8 )
      {
        *v8 = *(_DWORD *)(a4 + 28);
        SetWindowLongW(hWnd, 8, (LONG)v8);
        DlgItem = GetDlgItem(hWnd, 14517);
        SHAutoComplete(DlgItem, 0);
        v10 = GetDlgItem(hWnd, 14520);
        SHAutoComplete(v10, 0);
        v11 = GetDlgItem(hWnd, 14522);
        SHAutoComplete(v11, 0);
        InitPrgDlg(hWnd);
      }
      else
      {
        *(_DWORD *)v12 = 0;
        EndDialog(hWnd, *(INT_PTR *)v12);
      }
      break;
    case 273:
      if ( (_WORD)a4 )
      {
        switch ( (__int16)a3 )
        {
          case 14510:
          case 14516:
          case 14517:
          case 14520:
          case 14522:
            v5 = HIWORD(a3) == 768;
            break;
          case 14512:
            v5 = HIWORD(a3) == 1;
            break;
          case 14523:
            if ( !HIWORD(a3) )
              SHFusionDialogBoxParam(g_hinst, 14369, hWnd, DlgPifNtProc, WindowLongW);
            return 0;
          case 14528:
            if ( !HIWORD(a3) )
              BrowseIcons(hWnd, (int)WindowLongW, 1);
            return 0;
          case 14530:
            v5 = HIWORD(a3) == 0;
            break;
          default:
            return 1;
        }
        if ( v5 )
        {
          Parent = GetParent(hWnd);
          SendMessageW(Parent, 0x468u, (unsigned int)hWnd, *(LPARAM *)&v12[4]);
        }
      }
      break;
    default:
      return 0;
  }
  return 1;
}
