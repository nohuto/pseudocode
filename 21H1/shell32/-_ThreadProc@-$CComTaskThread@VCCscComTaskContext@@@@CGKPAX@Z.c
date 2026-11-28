/*
 * XREFs of ?_ThreadProc@?$CComTaskThread@VCCscComTaskContext@@@@CGKPAX@Z @ 0x69A63260
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QAEKXZ @ 0x69A600AB (-Release@-$CComTaskThread@VCCscUiComTaskContext@@@@QAEKXZ.c)
 *     ?_ThreadProc@?$CComTaskThread@VCCscUiComTaskContext@@@@AAEXXZ @ 0x69A63142 (-_ThreadProc@-$CComTaskThread@VCCscUiComTaskContext@@@@AAEXXZ.c)
 */

DWORD __stdcall CComTaskThread<CCscComTaskContext>::_ThreadProc(volatile signed __int32 *a1)
{
  if ( a1 )
  {
    CComTaskThread<CCscUiComTaskContext>::_ThreadProc((int)a1);
    CComTaskThread<CCscUiComTaskContext>::Release(a1);
  }
  return 0;
}
