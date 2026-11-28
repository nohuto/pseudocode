/*
 * XREFs of ?PropCallback@CFolderOptionsPsx@@CGIPAUHWND__@@IPAU_PROPSHEETPAGEW@@@Z @ 0x69C7D180
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CFolderOptionsPsx@@UAGKXZ @ 0x69C7D1C0 (-Release@CFolderOptionsPsx@@UAGKXZ.c)
 */

unsigned int __stdcall CFolderOptionsPsx::PropCallback(HWND a1, unsigned int a2, struct _PROPSHEETPAGEW *a3)
{
  if ( a2 == 1 )
    CFolderOptionsPsx::Release((CFolderOptionsPsx *)a3->lParam);
  return 1;
}
