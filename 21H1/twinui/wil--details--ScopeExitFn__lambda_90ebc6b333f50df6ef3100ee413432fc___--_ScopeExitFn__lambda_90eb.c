/*
 * XREFs of wil::details::ScopeExitFn__lambda_90ebc6b333f50df6ef3100ee413432fc___::_ScopeExitFn__lambda_90ebc6b333f50df6ef3100ee413432fc___ @ 0x101455E0
 * Callers:
 *     _lambda_445aac687b0672c412d02dfec8e2922e_::operator() @ 0x1014562E (_lambda_445aac687b0672c412d02dfec8e2922e_--operator().c)
 * Callees:
 *     <none>
 */

ATOM __thiscall wil::details::ScopeExitFn__lambda_90ebc6b333f50df6ef3100ee413432fc___::_ScopeExitFn__lambda_90ebc6b333f50df6ef3100ee413432fc___(
        ATOM *this)
{
  ATOM result; // ax
  ATOM v2; // [esp-4h] [ebp-4h]

  if ( *((_BYTE *)this + 2) )
  {
    v2 = *this;
    *((_BYTE *)this + 2) = 0;
    return GlobalDeleteAtom(v2);
  }
  return result;
}
