/*
 * XREFs of wil::details::ScopeExitFn__lambda_0116a15a34388de8077f5aa45e281cb4___::_ScopeExitFn__lambda_0116a15a34388de8077f5aa45e281cb4___ @ 0x10142DC8
 * Callers:
 *     _lambda_aba55d14837ff1ea319e0474d3bec1f4_::operator() @ 0x101431AC (_lambda_aba55d14837ff1ea319e0474d3bec1f4_--operator().c)
 * Callees:
 *     <none>
 */

void __thiscall wil::details::ScopeExitFn__lambda_0116a15a34388de8077f5aa45e281cb4___::_ScopeExitFn__lambda_0116a15a34388de8077f5aa45e281cb4___(
        int this)
{
  if ( *(_BYTE *)(this + 4) )
  {
    *(_BYTE *)(this + 4) = 0;
    ModalExperienceDialog::DismissExperience(*(ModalExperienceDialog **)this);
  }
}
