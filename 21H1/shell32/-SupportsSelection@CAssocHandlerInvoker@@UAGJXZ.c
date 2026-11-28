/*
 * XREFs of ?SupportsSelection@CAssocHandlerInvoker@@UAGJXZ @ 0x69ABA6B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckSelectionSupport@CAssocHandlerInvoker@@AAEJXZ @ 0x69ABAC68 (-_CheckSelectionSupport@CAssocHandlerInvoker@@AAEJXZ.c)
 */

int __stdcall CAssocHandlerInvoker::SupportsSelection(CAssocHandlerInvoker *this)
{
  int result; // eax

  result = CAssocHandlerInvoker::_CheckSelectionSupport((CAssocHandlerInvoker *)((char *)this - 8));
  if ( result >= 0 )
    return *((_DWORD *)this + 2) == 0;
  return result;
}
