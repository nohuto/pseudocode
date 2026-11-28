/*
 * XREFs of ?BaseDlgPropSheetCallback@CBaseDlg@@SAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z @ 0x1804CACF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CBaseDlg@@QEAAKXZ @ 0x1804CAEA4 (-Release@CBaseDlg@@QEAAKXZ.c)
 */

__int64 __fastcall CBaseDlg::BaseDlgPropSheetCallback(HWND a1, int a2, struct _PROPSHEETPAGEW *a3)
{
  unsigned int v3; // ebx
  int v4; // edx
  CBaseDlg *lParam; // rcx

  v3 = 0;
  v4 = a2 - 1;
  if ( v4 )
  {
    return v4 == 1;
  }
  else
  {
    lParam = (CBaseDlg *)a3->lParam;
    if ( lParam )
      CBaseDlg::Release(lParam);
  }
  return v3;
}
