/*
 * XREFs of sub_180243E00 @ 0x180243E00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180243EC0 @ 0x180243EC0 (sub_180243EC0.c)
 *     sub_1802440CC @ 0x1802440CC (sub_1802440CC.c)
 */

__int64 __fastcall sub_180243E00(HWND hDlg, int a2, __int16 a3, __int64 a4)
{
  int v5; // edx
  int v6; // edx
  HWND DlgItem; // rax
  int v9; // ebx
  HWND v10; // rax

  v5 = a2 - 78;
  if ( v5 )
  {
    v6 = v5 - 194;
    if ( !v6 )
      return (int)sub_180243EC0(hDlg);
    if ( v6 == 1 )
    {
      if ( a3 == 1 )
      {
        sub_1802440CC(hDlg);
      }
      else if ( a3 == 2 )
      {
        EndDialog(hDlg, 0LL);
      }
    }
  }
  else if ( *(_DWORD *)(a4 + 16) == -101 )
  {
    DlgItem = GetDlgItem(hDlg, 101);
    v9 = SendMessageW(DlgItem, 0x1032u, 0LL, 0LL);
    v10 = GetDlgItem(hDlg, 1);
    EnableWindow(v10, v9);
  }
  return 0LL;
}
