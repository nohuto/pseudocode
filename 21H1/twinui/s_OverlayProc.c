/*
 * XREFs of s_OverlayProc @ 0x1036A240
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall s_OverlayProc(HWND hWnd, UINT Msg, WPARAM wParam)
{
  int v3; // esi
  _BYTE _FFFFFFFC[12]; // [esp-4h] [ebp-8h]

  v3 = 0;
  switch ( Msg )
  {
    case 6u:
      if ( (_DWORD)wParam )
        return v3;
      goto LABEL_11;
    case 0x7Eu:
      goto LABEL_11;
    case 0x113u:
      if ( (_DWORD)wParam != 100 )
        return v3;
      *(_DWORD *)_FFFFFFFC = 100;
      KillTimer(hWnd, *(UINT_PTR *)_FFFFFFFC);
LABEL_11:
      DestroyWindow(hWnd);
      return v3;
    case 0x218u:
      goto LABEL_11;
    case 0x2CCu:
      return 65553;
    default:
      return DefWindowProcW(hWnd, Msg, wParam, *(LPARAM *)&_FFFFFFFC[4]);
  }
}
