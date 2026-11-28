/*
 * XREFs of wil::details::ScopeExitFn__lambda_0b6f724195864f367f28e0599c8336f4___::_ScopeExitFn__lambda_0b6f724195864f367f28e0599c8336f4___ @ 0x18048351C
 * Callers:
 *     _CRegistryVerbArray::AddStateRepoVerbsHelper_::_1_::dtor$0 @ 0x180160C86 (_CRegistryVerbArray--AddStateRepoVerbsHelper_--_1_--dtor$0.c)
 * Callees:
 *     ?_ReleaseItem@CRegistryVerbArray@@CAHPEAUREGISTRY_VERB_ITEM@@PEAX@Z @ 0x1800BB640 (-_ReleaseItem@CRegistryVerbArray@@CAHPEAUREGISTRY_VERB_ITEM@@PEAX@Z.c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_0b6f724195864f367f28e0599c8336f4___::_ScopeExitFn__lambda_0b6f724195864f367f28e0599c8336f4___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return CRegistryVerbArray::_ReleaseItem(*(__int64 **)a1, 0LL);
  }
  return result;
}
