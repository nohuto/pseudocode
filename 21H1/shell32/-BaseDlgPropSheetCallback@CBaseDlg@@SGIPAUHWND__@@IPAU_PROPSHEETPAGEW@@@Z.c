/*
 * XREFs of ?BaseDlgPropSheetCallback@CBaseDlg@@SGIPAUHWND__@@IPAU_PROPSHEETPAGEW@@@Z @ 0x69C60EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CBaseDlg@@QAEKXZ @ 0x69C60FED (-Release@CBaseDlg@@QAEKXZ.c)
 */

BOOL __stdcall CBaseDlg::BaseDlgPropSheetCallback(HWND a1, unsigned int a2, struct _PROPSHEETPAGEW *a3)
{
  int v3; // esi
  CBaseDlg *lParam; // ecx

  v3 = 0;
  if ( a2 != 1 )
    return a2 == 2;
  lParam = (CBaseDlg *)a3->lParam;
  if ( lParam )
    CBaseDlg::Release(lParam);
  return v3;
}
