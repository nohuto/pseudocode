/*
 * XREFs of _DlgFntProc@16 @ 0x69A14CF0
 * Callers:
 *     <none>
 * Callees:
 *     _ApplyFntDlg@8 @ 0x69A14835 (_ApplyFntDlg@8.c)
 *     _CreateFontList@12 @ 0x69A14BA1 (_CreateFontList@12.c)
 *     _DrawItemFontList@8 @ 0x69A14EDE (_DrawItemFontList@8.c)
 *     _InitFntDlg@8 @ 0x69A1547F (_InitFntDlg@8.c)
 *     _PreviewUpdate@8 @ 0x69A15A7E (_PreviewUpdate@8.c)
 *     _UpdateTTBitmap@0 @ 0x69A15BD3 (_UpdateTTBitmap@0.c)
 */

int __stdcall DlgFntProc(HWND hWnd, int a2, int a3, _DWORD *a4)
{
  LONG WindowLongW; // edi
  HWND v5; // eax
  HWND v6; // eax
  HWND v7; // eax
  HWND DlgItem; // eax
  HWND Parent; // eax
  _DWORD *v11; // eax
  _BYTE v12[12]; // [esp-4h] [ebp-14h]

  WindowLongW = GetWindowLongW(hWnd, 8);
  switch ( a2 )
  {
    case 2:
      if ( WindowLongW )
      {
        if ( *(_DWORD *)(WindowLongW + 124) )
        {
          DeleteObject(*(HGDIOBJ *)(WindowLongW + 124));
          *(_DWORD *)(WindowLongW + 124) = 0;
        }
        LocalFree((HLOCAL)WindowLongW);
        SetWindowLongW(hWnd, 8, 0);
      }
      break;
    case 21:
      UpdateTTBitmap();
      break;
    case 43:
      DrawItemFontList(0, a4);
      break;
    case 44:
      a4[4] = dyItem;
      break;
    case 78:
      if ( a4[2] == -202 )
        ApplyFntDlg((int)hWnd, (HANDLE *)WindowLongW);
      break;
    case 272:
      *(_DWORD *)v12 = 144;
      v11 = LocalAlloc(0x40u, *(SIZE_T *)v12);
      if ( v11 )
      {
        *v11 = a4[7];
        SetWindowLongW(hWnd, 8, (LONG)v11);
        InitFntDlg(hWnd);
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
        if ( (_WORD)a3 == 14474 )
        {
          if ( HIWORD(a3) != 1 )
          {
            if ( HIWORD(a3) == 2 )
              ApplyFntDlg((int)hWnd, (HANDLE *)WindowLongW);
            return 0;
          }
          DlgItem = GetDlgItem(hWnd, 14474);
          PreviewUpdate(DlgItem);
          Parent = GetParent(hWnd);
          SendMessageW(Parent, 0x468u, (unsigned int)hWnd, *(LPARAM *)&v12[4]);
        }
        else if ( (unsigned __int16)a3 > 0x388Bu && (unsigned __int16)a3 <= 0x388Eu )
        {
          *(_WORD *)(WindowLongW + 8) = *(_WORD *)(WindowLongW + 8) & 0xFFF3 | (4 * a3 + 7636);
          v5 = GetDlgItem(hWnd, 14474);
          CreateFontList(v5, WindowLongW + 8);
          v6 = GetDlgItem(hWnd, 14474);
          PreviewUpdate(v6);
          if ( !HIWORD(a3) )
          {
            v7 = GetParent(hWnd);
            SendMessageW(v7, 0x468u, (unsigned int)hWnd, *(LPARAM *)&v12[4]);
          }
          return 0;
        }
      }
      break;
    default:
      return 0;
  }
  return 1;
}
