/*
 * XREFs of ?SetCustomActions@InputGlobalToolHandler@@QAEJAAV?$vector@HV?$allocator@H@std@@@std@@00@Z @ 0x102A821F
 * Callers:
 *     ?_SetCustomActions@AppCustomizedMenuMap@@AAEJXZ @ 0x1029F2B1 (-_SetCustomActions@AppCustomizedMenuMap@@AAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ??4?$vector@HV?$allocator@H@std@@@std@@QAEAAV01@ABV01@@Z @ 0x1029914A (--4-$vector@HV-$allocator@H@std@@@std@@QAEAAV01@ABV01@@Z.c)
 */

int __userpurge InputGlobalToolHandler::SetCustomActions@<eax>(
        int a1@<ecx>,
        int a2@<edi>,
        const void **a3,
        const void **a4,
        const void **a5)
{
  std::vector<int>::operator=(a1 + 24, a2, a3);
  std::vector<int>::operator=(a1 + 36, a2, a4);
  std::vector<int>::operator=(a1 + 48, a2, a5);
  return 0;
}
