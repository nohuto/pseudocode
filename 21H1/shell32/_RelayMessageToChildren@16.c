/*
 * XREFs of _RelayMessageToChildren@16 @ 0x69AF5E6E
 * Callers:
 *     _DlgMscProc@16 @ 0x69A19560 (_DlgMscProc@16.c)
 *     ?_FilePropDlgProc@CBitBucket@@CGHPAUHWND__@@IIJ@Z @ 0x69AF4A90 (-_FilePropDlgProc@CBitBucket@@CGHPAUHWND__@@IIJ@Z.c)
 *     ?WndProc@CLocalRecycleBinPropDlg@@EAEJIIJ@Z @ 0x69C268B0 (-WndProc@CLocalRecycleBinPropDlg@@EAEJIIJ@Z.c)
 * Callees:
 *     <none>
 */

HWND __fastcall RelayMessageToChildren(HWND a1, UINT a2, WPARAM wParam)
{
  HWND result; // eax
  HWND v5; // esi
  LPARAM v6; // [esp+0h] [ebp-8h]

  for ( result = GetWindow(a1, 5u); ; result = GetWindow(v5, 2u) )
  {
    v5 = result;
    if ( !result )
      break;
    SendMessageW(result, a2, wParam, v6);
  }
  return result;
}
