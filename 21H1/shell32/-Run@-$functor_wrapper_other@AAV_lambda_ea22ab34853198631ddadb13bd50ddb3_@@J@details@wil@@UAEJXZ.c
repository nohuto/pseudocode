/*
 * XREFs of ?Run@?$functor_wrapper_other@AAV_lambda_ea22ab34853198631ddadb13bd50ddb3_@@J@details@wil@@UAEJXZ @ 0x69986710
 * Callers:
 *     <none>
 * Callees:
 *     ??R_lambda_ea22ab34853198631ddadb13bd50ddb3_@@QBEJXZ @ 0x69985BB5 (--R_lambda_ea22ab34853198631ddadb13bd50ddb3_@@QBEJXZ.c)
 */

int __thiscall wil::details::functor_wrapper_other<_lambda_ea22ab34853198631ddadb13bd50ddb3_ &,long>::Run(int this)
{
  **(_DWORD **)(this + 8) = _lambda_ea22ab34853198631ddadb13bd50ddb3_::operator()(*(IUnknown ****)(this + 4));
  return 0;
}
