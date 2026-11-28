/*
 * XREFs of _lambda_a3c3a351b09f6bd0fe54885919712d3c_::operator() @ 0x69CB386B
 * Callers:
 *     _lambda_a3c3a351b09f6bd0fe54885919712d3c_::_lambda_invoker_stdcall_ @ 0x69CB3700 (_lambda_a3c3a351b09f6bd0fe54885919712d3c_--_lambda_invoker_stdcall_.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

char __stdcall lambda_a3c3a351b09f6bd0fe54885919712d3c_::operator()(IUnknown *punk, unsigned int a2)
{
  void *ppvOut; // [esp+4h] [ebp-4h] BYREF

  ppvOut = 0;
  if ( IUnknown_QueryService(punk, &IID_INameSpaceTreeControl, &_GUID_5925316d_20b6_4ff9_a980_96482aa885de, &ppvOut) >= 0 )
    (*(void (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)ppvOut + 12))(
      *(_DWORD *)(*(_DWORD *)ppvOut + 12),
      ppvOut,
      a2);
  if ( ppvOut )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  return 1;
}
