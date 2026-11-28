/*
 * XREFs of wil::details::ScopeExitFn__lambda_23ef0ed59a06e170b0665b8a8c8ed44d___::_ScopeExitFn__lambda_23ef0ed59a06e170b0665b8a8c8ed44d___ @ 0x6999D4D1
 * Callers:
 *     ?AddStateRepoVerbsHelper@CRegistryVerbArray@@AAEJABU_GUID@@IPAU2@H@Z @ 0x6999D6FA (-AddStateRepoVerbsHelper@CRegistryVerbArray@@AAEJABU_GUID@@IPAU2@H@Z.c)
 * Callees:
 *     ?_ReleaseItem@CRegistryVerbArray@@CGHPAUREGISTRY_VERB_ITEM@@PAX@Z @ 0x69949910 (-_ReleaseItem@CRegistryVerbArray@@CGHPAUREGISTRY_VERB_ITEM@@PAX@Z.c)
 */

int __thiscall wil::details::ScopeExitFn__lambda_23ef0ed59a06e170b0665b8a8c8ed44d___::_ScopeExitFn__lambda_23ef0ed59a06e170b0665b8a8c8ed44d___(
        _BYTE *this)
{
  int result; // eax
  void *v2; // [esp-8h] [ebp-8h]

  if ( this[4] )
  {
    v2 = *(void **)this;
    this[4] = 0;
    return CRegistryVerbArray::_ReleaseItem(v2, 0);
  }
  return result;
}
