/*
 * XREFs of _DlgPifNtProc@16 @ 0x69A19C40
 * Callers:
 *     <none>
 * Callees:
 *     _ApplyNtPifDlg@8 @ 0x69A197D9 (_ApplyNtPifDlg@8.c)
 *     _InitNtPifDlg@8 @ 0x69A19EB5 (_InitNtPifDlg@8.c)
 */

int __stdcall DlgPifNtProc(HWND hWnd, int a2, __int16 a3, LONG dwNewLong)
{
  HANDLE *WindowLongW; // edx
  UINT v5; // eax
  INT_PTR v7; // [esp-4h] [ebp-8h]

  WindowLongW = (HANDLE *)GetWindowLongW(hWnd, 8);
  switch ( a2 )
  {
    case 2:
      SetWindowLongW(hWnd, 8, 0);
      break;
    case 272:
      SetWindowLongW(hWnd, 8, dwNewLong);
      InitNtPifDlg(hWnd);
      break;
    case 273:
      if ( a3 != 1 )
      {
        if ( a3 == 2 )
        {
LABEL_11:
          LODWORD(v7) = 0;
          EndDialog(hWnd, v7);
          return 0;
        }
        if ( a3 != 14525 )
        {
          if ( a3 != 14529 )
          {
            if ( a3 == 14573 )
            {
              v5 = IsDlgButtonChecked(hWnd, 14573);
              CheckDlgButton(hWnd, 14573, v5 == 0);
            }
            return 1;
          }
          goto LABEL_11;
        }
      }
      ApplyNtPifDlg(hWnd, WindowLongW);
      goto LABEL_11;
    default:
      return 0;
  }
  return 1;
}
