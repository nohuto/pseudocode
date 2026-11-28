/*
 * XREFs of ?s_PageCallback@CLicensePage@@CGIPAUHWND__@@IPAU_PROPSHEETPAGEW@@@Z @ 0x69B41BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CLicensePage@@UAGKXZ @ 0x69B40240 (-Release@CLicensePage@@UAGKXZ.c)
 */

BOOL __stdcall CLicensePage::s_PageCallback(HWND a1, unsigned int a2, struct _PROPSHEETPAGEW *a3)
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
        CLicensePage::Release((CLicensePage *)a3->lParam);
      else
        return a2 == 2;
    }
    else
    {
      _InterlockedIncrement((volatile signed __int32 *)(lParam + 4));
    }
  }
  return v3;
}
