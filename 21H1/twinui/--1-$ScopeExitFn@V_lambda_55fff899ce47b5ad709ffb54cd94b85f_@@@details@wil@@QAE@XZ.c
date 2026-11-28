/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_55fff899ce47b5ad709ffb54cd94b85f_@@@details@wil@@QAE@XZ @ 0x10142DDA
 * Callers:
 *     ?AppendToChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IAEJPAUIUnknown@@@Z @ 0x102CBC2B (-AppendToChainLink@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IAEJPAUIUnk.c)
 * Callees:
 *     <none>
 */

int __cdecl wil::details::ScopeExitFn<_lambda_55fff899ce47b5ad709ffb54cd94b85f_>::~ScopeExitFn<_lambda_55fff899ce47b5ad709ffb54cd94b85f_>(
        int a1,
        int a2)
{
  int v2; // ecx
  int result; // eax

  if ( *(_BYTE *)(v2 + 8) )
  {
    *(_BYTE *)(v2 + 8) = 0;
    return _lambda_55fff899ce47b5ad709ffb54cd94b85f_::operator()(a1, a2);
  }
  return result;
}
