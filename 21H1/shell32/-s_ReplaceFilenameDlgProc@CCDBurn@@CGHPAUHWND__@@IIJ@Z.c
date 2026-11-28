/*
 * XREFs of ?s_ReplaceFilenameDlgProc@CCDBurn@@CGHPAUHWND__@@IIJ@Z @ 0x69A35230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CCDBurn::s_ReplaceFilenameDlgProc(HWND hDlg, unsigned int a2, __int16 a3, LPCWSTR lpString)
{
  INT_PTR v5; // [esp-4h] [ebp-8h]

  if ( a2 == 272 )
  {
    if ( lpString )
      SetDlgItemTextW(hDlg, 1142, lpString);
    return 1;
  }
  if ( a2 != 273 )
    return 0;
  if ( a3 == 6 )
  {
    if ( IsDlgButtonChecked(hDlg, 1141) == 1 )
      LODWORD(v5) = 1141;
    else
      LODWORD(v5) = 6;
    goto LABEL_10;
  }
  if ( a3 == 7 )
  {
    LODWORD(v5) = 7;
LABEL_10:
    EndDialog(hDlg, v5);
  }
  return 1;
}
