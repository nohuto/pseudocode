/*
 * XREFs of ?_AddPerAppCustomTools@AppCustomizedMenuMap@@AAEJABV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@PAV23@@Z @ 0x1029CAB0
 * Callers:
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAUInputDialAppToolsInfo@@@Z @ 0x1029A81A (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAUInputDialAppToolsInfo@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?push_back@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QAEXABUInputDialMenuItem@@@Z @ 0x102A0760 (-push_back@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QAEXABUInpu.c)
 */

int __stdcall AppCustomizedMenuMap::_AddPerAppCustomTools(struct InputDialMenuItem **a1, int a2)
{
  struct InputDialMenuItem *v2; // esi
  struct InputDialMenuItem *v3; // edi

  v2 = *a1;
  v3 = a1[1];
  while ( v2 != v3 )
  {
    if ( (unsigned int)(*(_DWORD *)v2 - 256) <= 0xFF )
      std::vector<InputDialMenuItem>::push_back(v2);
    v2 = (struct InputDialMenuItem *)((char *)v2 + 120);
  }
  return 0;
}
