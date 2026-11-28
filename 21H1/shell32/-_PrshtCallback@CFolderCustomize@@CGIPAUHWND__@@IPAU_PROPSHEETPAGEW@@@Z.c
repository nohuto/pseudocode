/*
 * XREFs of ?_PrshtCallback@CFolderCustomize@@CGIPAUHWND__@@IPAU_PROPSHEETPAGEW@@@Z @ 0x69AAE600
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CFolderCustomize@@UAGKXZ @ 0x69AAD7A0 (-Release@CFolderCustomize@@UAGKXZ.c)
 */

unsigned int __stdcall CFolderCustomize::_PrshtCallback(HWND a1, unsigned int a2, struct _PROPSHEETPAGEW *a3)
{
  if ( a2 == 1 )
    CFolderCustomize::Release((CFolderCustomize *)a3->lParam);
  return 1;
}
