/*
 * XREFs of ?SetProgressInfo@@YGXPBGH@Z @ 0x69AB25EF
 * Callers:
 *     ?IndicateProgress@@YGXPBGH@Z @ 0x69AB2530 (-IndicateProgress@@YGXPBGH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SetProgressInfo(const WCHAR *a1, BOOL a2)
{
  HWND DlgItem; // esi
  HWND v4; // edi

  DlgItem = GetDlgItem(g_hwndInstStubProgress, 16401);
  v4 = GetDlgItem(g_hwndInstStubProgress, 16402);
  ShowWindow(DlgItem, a2 ? 5 : 0);
  EnableWindow(DlgItem, a2);
  ShowWindow(v4, a2 ? 0 : 5);
  EnableWindow(v4, !a2);
  SetDlgItemTextW(g_hwndInstStubProgress, 16403, a1);
}
