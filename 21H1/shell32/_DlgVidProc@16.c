/*
 * XREFs of _DlgVidProc@16 @ 0x69A1ABF0
 * Callers:
 *     <none>
 * Callees:
 *     _ApplyVidDlg@8 @ 0x69A1AAE3 (_ApplyVidDlg@8.c)
 *     _InitVidDlg@8 @ 0x69A1ACD2 (_InitVidDlg@8.c)
 */

int __stdcall DlgVidProc(HWND hWnd, int a2, int a3, int a4)
{
  LONG WindowLongW; // eax
  bool v6; // zf
  HWND Parent; // eax
  void *v8; // esi
  LPARAM v9; // [esp+0h] [ebp-Ch]

  WindowLongW = GetWindowLongW(hWnd, 8);
  switch ( a2 )
  {
    case 78:
      if ( *(_DWORD *)(a4 + 8) == -202 )
        ApplyVidDlg(hWnd, WindowLongW);
      return 1;
    case 272:
      v8 = *(void **)(a4 + 28);
      SetWindowLongW(hWnd, 8, (LONG)v8);
      InitVidDlg(hWnd, v8);
      break;
    case 273:
      if ( (_WORD)a4 && (unsigned __int16)a3 >= 0x387Eu )
      {
        if ( (unsigned __int16)a3 > 0x387Fu )
        {
          if ( (_WORD)a3 == 14466 )
          {
            v6 = HIWORD(a3) == 1;
LABEL_13:
            if ( v6 )
            {
              Parent = GetParent(hWnd);
              SendMessageW(Parent, 0x468u, (unsigned int)hWnd, v9);
            }
            return 1;
          }
          if ( (_WORD)a3 != 14469 && ((unsigned __int16)a3 <= 0x3886u || (unsigned __int16)a3 > 0x3888u) )
            return 1;
        }
        v6 = HIWORD(a3) == 0;
        goto LABEL_13;
      }
      break;
    default:
      return 0;
  }
  return 1;
}
