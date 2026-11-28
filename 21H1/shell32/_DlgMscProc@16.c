/*
 * XREFs of _DlgMscProc@16 @ 0x69A19560
 * Callers:
 *     <none>
 * Callees:
 *     _ApplyMscDlg@8 @ 0x69A19469 (_ApplyMscDlg@8.c)
 *     _InitMscDlg@8 @ 0x69A196F8 (_InitMscDlg@8.c)
 *     _RelayMessageToChildren@16 @ 0x69AF5E6E (_RelayMessageToChildren@16.c)
 */

int __stdcall DlgMscProc(HWND hWnd, int a2, int a3, int a4)
{
  void *WindowLongW; // esi
  HWND Parent; // eax
  void *v7; // esi
  LPARAM v8; // [esp+0h] [ebp-8h]

  WindowLongW = (void *)GetWindowLongW(hWnd, 8);
  switch ( a2 )
  {
    case 21:
    case 26:
      goto LABEL_24;
    case 78:
      if ( *(_DWORD *)(a4 + 8) == -202 )
        ApplyMscDlg(hWnd, WindowLongW);
      return 1;
    case 126:
LABEL_24:
      RelayMessageToChildren(hWnd, a3, a4);
      return 1;
    case 272:
      v7 = *(void **)(a4 + 28);
      SetWindowLongW(hWnd, 8, (LONG)v7);
      InitMscDlg(hWnd, v7);
      return 1;
  }
  if ( a2 != 273 )
  {
    if ( a2 != 276 )
      return 0;
LABEL_20:
    Parent = GetParent(hWnd);
    SendMessageW(Parent, 0x468u, (unsigned int)hWnd, v8);
    return 1;
  }
  if ( (_WORD)a4 )
  {
    if ( (unsigned __int16)a3 > 0x389Fu )
    {
      if ( (unsigned __int16)a3 < 0x38A1u || (unsigned __int16)a3 > 0x38A2u && (unsigned __int16)a3 != 14500 )
        return 1;
    }
    else if ( (unsigned __int16)a3 < 0x3899u
           && (unsigned __int16)a3 != 14451
           && (unsigned __int16)a3 != 14453
           && (unsigned __int16)a3 != 14459 )
    {
      return 1;
    }
    if ( !HIWORD(a3) )
      goto LABEL_20;
  }
  return 1;
}
