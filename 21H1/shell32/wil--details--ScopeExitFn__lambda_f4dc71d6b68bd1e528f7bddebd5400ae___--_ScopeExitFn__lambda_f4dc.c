/*
 * XREFs of wil::details::ScopeExitFn__lambda_f4dc71d6b68bd1e528f7bddebd5400ae___::_ScopeExitFn__lambda_f4dc71d6b68bd1e528f7bddebd5400ae___ @ 0x6998A311
 * Callers:
 *     _SHGetLocalizedNameAlloc@12 @ 0x69A74F30 (_SHGetLocalizedNameAlloc@12.c)
 * Callees:
 *     <none>
 */

void __thiscall wil::details::ScopeExitFn__lambda_f4dc71d6b68bd1e528f7bddebd5400ae___::_ScopeExitFn__lambda_f4dc71d6b68bd1e528f7bddebd5400ae___(
        _BYTE *this)
{
  if ( this[1] )
  {
    this[1] = 0;
    CoUninitialize();
  }
}
