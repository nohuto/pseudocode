/*
 * XREFs of _lambda_0d81b3a4bbff13daf5eb1f65675732f8_::__lambda_0d81b3a4bbff13daf5eb1f65675732f8_ @ 0x1012D16A
 * Callers:
 *     wil::details::ScopeExitFn__lambda_0d81b3a4bbff13daf5eb1f65675732f8___::_ScopeExitFn__lambda_0d81b3a4bbff13daf5eb1f65675732f8___ @ 0x1012D20B (wil--details--ScopeExitFn__lambda_0d81b3a4bbff13daf5eb1f65675732f8___--_ScopeExitFn__lambda_0d81.c)
 *     _lambda_3516b999bf440bc1ddc6057a31bc3d0b_::operator() @ 0x1012D2E3 (_lambda_3516b999bf440bc1ddc6057a31bc3d0b_--operator().c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __thiscall lambda_0d81b3a4bbff13daf5eb1f65675732f8_::__lambda_0d81b3a4bbff13daf5eb1f65675732f8_(int *this)
{
  std::_Ref_count_base *v2; // ecx

  v2 = (std::_Ref_count_base *)this[3];
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  return Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(this + 1);
}
