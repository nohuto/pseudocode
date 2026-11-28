/*
 * XREFs of ?_LinkPrshtCallback@@YGIPAUHWND__@@IPAU_PROPSHEETPAGEW@@@Z @ 0x69C4A690
 * Callers:
 *     <none>
 * Callees:
 *     ?Release_LinkPropData@@YGJPAULINKPROP_DATA@@@Z @ 0x69C49B30 (-Release_LinkPropData@@YGJPAULINKPROP_DATA@@@Z.c)
 */

unsigned int __stdcall _LinkPrshtCallback(HWND a1, unsigned int a2, struct _PROPSHEETPAGEW *a3)
{
  if ( a2 == 1 )
    Release_LinkPropData(a3->lParam);
  return 1;
}
