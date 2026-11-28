/*
 * XREFs of wil::details::ScopeExitFn__lambda_3d6e1d9a91c2eb15fd2d45d52c65ad13___::_ScopeExitFn__lambda_3d6e1d9a91c2eb15fd2d45d52c65ad13___ @ 0x1802B742C
 * Callers:
 *     _ComputeEnterpriseIdForSelection_::_1_::dtor$0 @ 0x1802B7870 (_ComputeEnterpriseIdForSelection_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::details::ScopeExitFn__lambda_3d6e1d9a91c2eb15fd2d45d52c65ad13___::_ScopeExitFn__lambda_3d6e1d9a91c2eb15fd2d45d52c65ad13___(
        __int64 a1)
{
  BOOL result; // eax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return SetEvent(**(HANDLE **)a1);
  }
  return result;
}
