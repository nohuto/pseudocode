/*
 * XREFs of _DlgMemProc@16 @ 0x69A173B0
 * Callers:
 *     <none>
 * Callees:
 *     _ApplyMemDlg@8 @ 0x69A172ED (_ApplyMemDlg@8.c)
 *     _InitMemDlg@8 @ 0x69A1751F (_InitMemDlg@8.c)
 *     _ValidateDlgInts@16 @ 0x69A1A7F4 (_ValidateDlgInts@16.c)
 */

int __stdcall DlgMemProc(HWND hWnd, int a2, int a3, int a4)
{
  void *WindowLongW; // ebx
  bool v5; // zf
  HWND Parent; // eax
  void *v7; // esi
  int v9; // esi
  int v10; // eax
  LPARAM v11; // [esp+0h] [ebp-10h]

  WindowLongW = (void *)GetWindowLongW(hWnd, 8);
  if ( a2 == 78 )
  {
    if ( *(_DWORD *)(a4 + 8) == -202 )
    {
      ApplyMemDlg(hWnd, WindowLongW);
      return 0;
    }
    if ( *(_DWORD *)(a4 + 8) != -201 )
      return 0;
    v9 = ValidateDlgInts(hWnd, (int)avinfMem, 3);
    v10 = ValidateDlgInts(hWnd, (int)avinfEnvMem, 2);
    SetWindowLongW(hWnd, 0, v10 | v9);
    return 1;
  }
  if ( a2 == 272 )
  {
    v7 = *(void **)(a4 + 28);
    SetWindowLongW(hWnd, 8, (LONG)v7);
    InitMemDlg(hWnd, v7);
    return 1;
  }
  if ( a2 != 273 )
    return 0;
  if ( (unsigned __int16)a3 == 14434 || (unsigned __int16)a3 == 14436 )
    goto LABEL_11;
  if ( (unsigned __int16)a3 != 14439 )
  {
    if ( (unsigned __int16)a3 == 14442 || (unsigned __int16)a3 == 14446 )
    {
LABEL_11:
      if ( HIWORD(a3) == 1 )
      {
LABEL_14:
        Parent = GetParent(hWnd);
        SendMessageW(Parent, 0x468u, (unsigned int)hWnd, v11);
        return 0;
      }
      v5 = HIWORD(a3) == 5;
      goto LABEL_13;
    }
    if ( (unsigned __int16)a3 != 14448 )
    {
      if ( (unsigned __int16)a3 != 14507 )
        return 0;
      goto LABEL_11;
    }
  }
  v5 = HIWORD(a3) == 0;
LABEL_13:
  if ( v5 )
    goto LABEL_14;
  return 0;
}
