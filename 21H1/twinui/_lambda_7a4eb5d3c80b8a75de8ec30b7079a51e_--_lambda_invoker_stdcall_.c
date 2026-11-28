/*
 * XREFs of _lambda_7a4eb5d3c80b8a75de8ec30b7079a51e_::_lambda_invoker_stdcall_ @ 0x101EE560
 * Callers:
 *     <none>
 * Callees:
 *     ?clear@?$list@V?$shared_ptr@VCCrashDetector@@@std@@V?$allocator@V?$shared_ptr@VCCrashDetector@@@std@@@2@@std@@QAEXXZ @ 0x101F1CF9 (-clear@-$list@V-$shared_ptr@VCCrashDetector@@@std@@V-$allocator@V-$shared_ptr@VCCrashDetector@@@.c)
 */

int __stdcall lambda_7a4eb5d3c80b8a75de8ec30b7079a51e_::_lambda_invoker_stdcall_(int a1)
{
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 92));
  std::list<std::shared_ptr<CCrashDetector>>::clear(a1 + 180);
  if ( a1 != -92 )
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 92));
  return 0;
}
