/*
 * XREFs of ?s_PageCallback@CSummaryPage@@CGIPAUHWND__@@IPAU_PROPSHEETPAGEW@@@Z @ 0x69B41C00
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSummaryPage@@UAGKXZ @ 0x69B402A0 (-Release@CSummaryPage@@UAGKXZ.c)
 */

BOOL __stdcall CSummaryPage::s_PageCallback(HWND a1, unsigned int a2, struct _PROPSHEETPAGEW *a3)
{
  int v3; // esi
  int lParam; // ecx

  v3 = 0;
  lParam = a3->lParam;
  if ( lParam )
  {
    if ( a2 )
    {
      if ( a2 == 1 )
        CSummaryPage::Release((CSummaryPage *)a3->lParam);
      else
        return a2 == 2;
    }
    else
    {
      _InterlockedIncrement((volatile signed __int32 *)(lParam + 20));
    }
  }
  return v3;
}
