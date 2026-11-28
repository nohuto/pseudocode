/*
 * XREFs of wil::details::ScopeExitFn__lambda_0d81b3a4bbff13daf5eb1f65675732f8___::_ScopeExitFn__lambda_0d81b3a4bbff13daf5eb1f65675732f8___ @ 0x1012D20B
 * Callers:
 *     _lambda_3516b999bf440bc1ddc6057a31bc3d0b_::operator() @ 0x1012D2E3 (_lambda_3516b999bf440bc1ddc6057a31bc3d0b_--operator().c)
 * Callees:
 *     _lambda_0d81b3a4bbff13daf5eb1f65675732f8_::operator() @ 0x1012D254 (_lambda_0d81b3a4bbff13daf5eb1f65675732f8_--operator().c)
 */

int __thiscall wil::details::ScopeExitFn__lambda_0d81b3a4bbff13daf5eb1f65675732f8___::_ScopeExitFn__lambda_0d81b3a4bbff13daf5eb1f65675732f8___(
        int this)
{
  if ( *(_BYTE *)(this + 16) )
  {
    *(_BYTE *)(this + 16) = 0;
    lambda_0d81b3a4bbff13daf5eb1f65675732f8_::operator()();
  }
  return lambda_0d81b3a4bbff13daf5eb1f65675732f8_::__lambda_0d81b3a4bbff13daf5eb1f65675732f8_((int *)this);
}
