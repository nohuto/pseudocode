/*
 * XREFs of wil::details::ScopeExitFn__lambda_c8b2bb28d85bef948ed7af14600a7eb1___::_ScopeExitFn__lambda_c8b2bb28d85bef948ed7af14600a7eb1___ @ 0x69993FCB
 * Callers:
 *     ?ComputeEnterpriseIdForSelection@@YGJABVAgileRef@WRL@Microsoft@@PAXPAPAG@Z @ 0x69AC6721 (-ComputeEnterpriseIdForSelection@@YGJABVAgileRef@WRL@Microsoft@@PAXPAPAG@Z.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall wil::details::ScopeExitFn__lambda_c8b2bb28d85bef948ed7af14600a7eb1___::_ScopeExitFn__lambda_c8b2bb28d85bef948ed7af14600a7eb1___(
        HANDLE **this)
{
  HANDLE *v1; // eax
  BOOL result; // eax

  if ( *((_BYTE *)this + 4) )
  {
    v1 = *this;
    *((_BYTE *)this + 4) = 0;
    return SetEvent(*v1);
  }
  return result;
}
