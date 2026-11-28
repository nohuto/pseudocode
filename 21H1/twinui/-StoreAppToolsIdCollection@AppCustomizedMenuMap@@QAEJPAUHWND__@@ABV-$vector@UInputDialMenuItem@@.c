/*
 * XREFs of ?StoreAppToolsIdCollection@AppCustomizedMenuMap@@QAEJPAUHWND__@@ABV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1029C76E
 * Callers:
 *     ?_RefreshMenuAndStoreAppToolsIdCollection@InputDialMenuStateModel@@AAEJAAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x102A5ACF (-_RefreshMenuAndStoreAppToolsIdCollection@InputDialMenuStateModel@@AAEJAAV-$vector@UInputDialMen.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ??A?$map@PAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@U?$less@PAUHWND__@@@3@V?$allocator@U?$pair@QAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@3@@std@@QAEAAV?$vector@IV?$allocator@I@std@@@1@ABQAUHWND__@@@Z @ 0x10299900 (--A-$map@PAUHWND__@@V-$vector@IV-$allocator@I@std@@@std@@U-$less@PAUHWND__@@@3@V-$allocator@U-$p.c)
 *     ?push_back@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@QAEX$$QAW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x102A06A0 (-push_back@-$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V-$allocator@W4InputDialMenuGloba.c)
 */

int __thiscall AppCustomizedMenuMap::StoreAppToolsIdCollection(int **this, int a2, _DWORD *a3)
{
  int **v3; // ebx
  unsigned int v4; // esi
  int *v5; // eax
  int v6; // edi

  v3 = this + 4;
  v4 = 0;
  v5 = std::map<HWND__ *,std::vector<unsigned int>>::operator[](this + 4, &a2);
  v5[1] = *v5;
  while ( v4 < (a3[1] - *a3) / 120 )
  {
    v6 = *a3 + 120 * v4;
    std::map<HWND__ *,std::vector<unsigned int>>::operator[](v3, &a2);
    std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::push_back(v6);
    ++v4;
  }
  return 0;
}
