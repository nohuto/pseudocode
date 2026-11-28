/*
 * XREFs of ?GetAppToolsIdCollection@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAV?$vector@IV?$allocator@I@std@@@std@@@Z @ 0x1029AD14
 * Callers:
 *     ?_DoesMenuNeedsRefreshing@InputDialMenuStateModel@@AAEJABV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@PA_N@Z @ 0x102A3BF6 (-_DoesMenuNeedsRefreshing@InputDialMenuStateModel@@AAEJABV-$vector@UInputDialMenuItem@@V-$alloca.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ??4?$vector@IV?$allocator@I@std@@@std@@QAEAAV01@ABV01@@Z @ 0x1029922D (--4-$vector@IV-$allocator@I@std@@@std@@QAEAAV01@ABV01@@Z.c)
 *     ??A?$map@PAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@U?$less@PAUHWND__@@@3@V?$allocator@U?$pair@QAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@3@@std@@QAEAAV?$vector@IV?$allocator@I@std@@@1@ABQAUHWND__@@@Z @ 0x10299900 (--A-$map@PAUHWND__@@V-$vector@IV-$allocator@I@std@@@std@@U-$less@PAUHWND__@@@3@V-$allocator@U-$p.c)
 */

int __userpurge AppCustomizedMenuMap::GetAppToolsIdCollection@<eax>(int a1@<ecx>, int a2@<edi>, int a3, int a4)
{
  int *v4; // eax

  v4 = std::map<HWND__ *,std::vector<unsigned int>>::operator[]((int **)(a1 + 16), &a3);
  std::vector<unsigned int>::operator=(a4, a2, (const void **)v4);
  return 0;
}
